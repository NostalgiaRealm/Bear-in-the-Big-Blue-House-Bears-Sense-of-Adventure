// Standalone browser edition. Built by browser-zip.py using only the Go
// standard library. The runtime lives next to the executable, independent of
// the current working directory used by a desktop shortcut or file manager.
package main

import (
	"crypto/sha256"
	"encoding/hex"
	"flag"
	"fmt"
	"io"
	"io/fs"
	"net"
	"net/http"
	"os"
	"os/exec"
	"path"
	"path/filepath"
	"runtime"
	"strings"
	"time"
)

// Each packaged executable is bound to the exact manifest used by the ZIP.
var manifestHash string

func loadManifest(root *os.Root) (map[string]string, error) {
	file, err := root.Open("runtime.sha256")
	if err != nil {
		return nil, fmt.Errorf("extract the entire game folder before starting: %w", err)
	}
	defer file.Close()
	data, err := io.ReadAll(io.LimitReader(file, 4<<20))
	if err != nil {
		return nil, err
	}
	if manifestHash == "" || fmt.Sprintf("%x", sha256.Sum256(data)) != manifestHash {
		return nil, fmt.Errorf("runtime.sha256 does not match this launcher. Extract the ZIP into a new folder")
	}
	files := make(map[string]string)
	for _, line := range strings.Split(strings.TrimSuffix(string(data), "\n"), "\n") {
		digest, name, ok := strings.Cut(line, "  ")
		_, err := hex.DecodeString(digest)
		if !ok || err != nil || len(digest) != 64 || !fs.ValidPath(name) || name == "." ||
			strings.ContainsAny(name, "\\:\x00") || files[name] != "" {
			return nil, fmt.Errorf("invalid runtime.sha256 entry")
		}
		files[name] = digest
	}
	if files["index.html"] == "" || files["game/files.json"] == "" || files["game/fr/files.json"] == "" {
		return nil, fmt.Errorf("incomplete runtime.sha256")
	}
	return files, nil
}

var types = map[string]string{
	".html": "text/html; charset=utf-8",
	".js":   "application/javascript",
	".css":  "text/css",
	".json": "application/json",
	".wasm": "application/wasm",
	".bmp":  "image/bmp",
	".ico":  "image/x-icon",
	".txt":  "text/plain",
}

// ServeContent can clear cache headers before writing an error. Apply the
// policy at WriteHeader so a bad range cannot poison the next request.
type contentWriter struct{ http.ResponseWriter }

func (w contentWriter) WriteHeader(code int) {
	if code >= 400 {
		w.Header().Set("Cache-Control", "no-store")
		w.Header().Del("Expires")
	}
	w.ResponseWriter.WriteHeader(code)
}

func gameHandler(root *os.Root, address string, files map[string]string) http.HandlerFunc {
	return func(w http.ResponseWriter, r *http.Request) {
		h := w.Header()
		h.Set("Cache-Control", "no-store")
		h.Set("Cross-Origin-Opener-Policy", "same-origin")
		h.Set("Cross-Origin-Embedder-Policy", "require-corp")
		h.Set("Cross-Origin-Resource-Policy", "same-origin")
		h.Set("X-Content-Type-Options", "nosniff")
		if r.Host != address {
			http.Error(w, "Invalid local address", http.StatusForbidden)
			return
		}
		if r.Method != http.MethodGet && r.Method != http.MethodHead {
			h.Set("Allow", "GET, HEAD")
			http.Error(w, "Read only", http.StatusMethodNotAllowed)
			return
		}
		name := strings.TrimPrefix(r.URL.Path, "/")
		if name == "" {
			name = "index.html"
		}
		digest, ok := files[name]
		if !ok {
			http.NotFound(w, r)
			return
		}
		local := filepath.FromSlash(name)
		info, err := root.Lstat(local)
		if err != nil || !info.Mode().IsRegular() {
			http.NotFound(w, r)
			return
		}
		file, err := root.Open(local)
		if err != nil {
			http.NotFound(w, r)
			return
		}
		defer file.Close()
		mime := types[strings.ToLower(path.Ext(name))]
		if mime == "" {
			mime = "application/octet-stream"
		}
		h.Set("Content-Type", mime)
		h.Set("Cache-Control", "no-cache")
		h.Set("ETag", `"`+digest+`"`)
		// The worker requires HTTP byte ranges when streaming the SAR archives.
		http.ServeContent(contentWriter{w}, r, name, info.ModTime(), file)
	}
}

func openBrowser(url string) {
	var cmd *exec.Cmd
	switch runtime.GOOS {
	case "windows":
		opener := filepath.Join(os.Getenv("SystemRoot"), "System32", "rundll32.exe")
		cmd = exec.Command(opener, "url.dll,FileProtocolHandler", url)
	case "darwin":
		cmd = exec.Command("/usr/bin/open", url)
	default:
		cmd = exec.Command("xdg-open", url)
	}
	if err := cmd.Run(); err != nil {
		fmt.Fprintln(os.Stderr, "Open this address in your browser:", url)
	}
}

func run() error {
	port := flag.Int("port", 19770, "loopback port (changing ports separates saved games)")
	noBrowser := flag.Bool("no-browser", false, "start the server without opening a browser")
	flag.Parse()
	if *port < 0 || *port > 65535 || flag.NArg() != 0 {
		return fmt.Errorf("use --port with a port number or --no-browser")
	}
	exe, err := os.Executable()
	if err != nil {
		return err
	}
	root, err := os.OpenRoot(filepath.Dir(exe))
	if err != nil {
		return err
	}
	defer root.Close()
	files, err := loadManifest(root)
	if err != nil {
		return err
	}
	// Never send the player to a service that is already using this port.
	listener, err := net.Listen("tcp4", fmt.Sprintf("127.0.0.1:%d", *port))
	if err != nil {
		return fmt.Errorf("could not start the game server. Close any earlier launcher and try again: %w", err)
	}
	address := listener.Addr().String()
	server := http.Server{
		Handler:           gameHandler(root, address, files),
		ReadHeaderTimeout: 5 * time.Second,
		IdleTimeout:       60 * time.Second,
		MaxHeaderBytes:    32 << 10,
	}
	url := "http://" + address + "/"
	fmt.Println("Bear's Sense of Adventure", url)
	fmt.Println("Leave this window open while playing. Press Ctrl+C to stop.")
	if !*noBrowser {
		go openBrowser(url)
	}
	return server.Serve(listener)
}

func main() {
	if err := run(); err != nil {
		fmt.Fprintln(os.Stderr, err)
		os.Exit(1)
	}
}
