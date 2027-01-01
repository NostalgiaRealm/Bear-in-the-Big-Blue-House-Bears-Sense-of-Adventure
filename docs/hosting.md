# Host Bear’s Sense of Adventure on your own website

One export contains the English and French games. The browser runs both editions locally, including speech, movies and saves. The server delivers static files. Players need no CD, account, database or connection to the original website.

## Prepare a complete export

Follow the [source build instructions](../README.md#build-from-main) through `npm run build`. From the checkout root, stage and check the files.

```sh
python3 tools/package-web.py
(cd work/release/runtime && sha256sum --strict -c ../runtime.sha256)
```

Upload **all the contents of `work/release/runtime/`** to the directory you want to serve. Preserve case, paths and bytes. It contains `index.html`, `source/web/style.css` and the whole `game/` directory, including `game/fr/`. French uses both its own files and shared English data. Keep both sets together. The [runtime manifest](../tools/native/runtime.sha256) lists the release files.

Alternatively, extract the browser ZIP and use its `index.html`, `source/` and `game/`. Keep its `runtime.sha256` for verification. The local launchers, `serve.py`, README and Go notice can stay on your computer. Opening `index.html` directly cannot provide the required isolation headers.

Use HTTPS on a single origin. Serve the export at the domain root, such as `https://play.example.org/`, or under a folder, such as `https://play.example.org/games/bear/`. Redirect the folder without its final slash to the address with the slash. All game URLs resolve relative to the page. No URL in the build needs changing.

Keep the player-facing address stable. A new hostname, protocol, port or browser profile gets its own storage. Different paths on the same origin share storage. Guests and settings stay in localStorage under `bear.sense.1999.` for English and `bear.sense.1999.fr.` for French. The language preference is `bear.sense.language`. Never clear site data during an update.

## Run the standalone HTTPS server

[https.mjs](../tools/native/https.mjs) needs Node.js 24 and a TLS key and certificate chain in PEM format. It runs without npm packages. Keep the key and server script outside the export. For example, copy these three items into an empty directory on the host.

```sh
cp -R work/release/runtime work/release/runtime.sha256 tools/native/https.mjs /srv/bear/
```

Run the following on the host. Substitute the host's actual certificate paths and listening address. The example listens on all IPv4 interfaces on port 8443. Use a certificate valid for the hostname visitors open. For a loopback-only server leave `HOST` unset.

```sh
cd /srv/bear
export TLS_KEY=/etc/bear/privkey.pem TLS_CERT=/etc/bear/fullchain.pem
HOST=0.0.0.0 PORT=8443 node https.mjs runtime /games/bear/
```

Visit `https://play.example.org:8443/games/bear/` with your own hostname. To serve the domain root, replace `/games/bear/` with `/`. The server validates the SHA-256 manifest before it starts listening. It accepts a manifest beside the runtime directory or inside it, as in the extracted ZIP. It serves only listed game files. Keep this directory read-only while the process runs. Restart with a fresh export after an update.

For an isolated loopback test on Linux, put just the three copied items in a new directory. Inside it, generate a one-day test certificate with OpenSSL. Run the server with Node's file permissions restricted to that directory. The private key and trace are outside the served tree.

```sh
umask 077
openssl req -x509 -newkey rsa:2048 -nodes -days 1 -subj '/CN=127.0.0.1' \
  -addext 'subjectAltName=IP:127.0.0.1' -keyout key.pem -out cert.pem
HOST=127.0.0.1 PORT=8443 TLS_KEY=key.pem TLS_CERT=cert.pem TRACE=wire.jsonl \
  node --permission --allow-fs-read=. --allow-fs-write=wire.jsonl https.mjs runtime /games/bear/
```

Use `https://127.0.0.1:8443/games/bear/` in the checks below. Add `--cacert cert.pem` to curl. The browser test accepts the test certificate only on loopback. Do not install it in the system trust store. The optional trace needs a fresh filename per run. It records request paths and queries, range headers, validators, status and completed response body lengths in bytes, excluding headers and TLS. Keep it private.

## Settings for an existing static server

If you use another server or reverse proxy, keep these settings through every layer.

* Send `Cross-Origin-Opener-Policy: same-origin`, `Cross-Origin-Embedder-Policy: require-corp` and `Cross-Origin-Resource-Policy: same-origin` on the game route, including cached and partial responses. The game worker needs cross-origin isolation and shared memory. Open the game as a top-level page. Allow WebAssembly compilation, same-origin fetches, blob workers, blob and data images and Web Audio in any content security policy.
* Serve HTML as `text/html`, CSS as `text/css`, JavaScript as `text/javascript`, JSON as `application/json` and Wasm as `application/wasm`. Serve binary files as `application/octet-stream`. Return a real 404 for missing assets. A fallback HTML page will fail game data checks.
* The standalone server uses gzip level 3 for HTML, CSS, JS, JSON, Wasm, `bear.codemap.bin` and the complete `startup.bin`, `hall.bin`, `kitchen.bin` and `maze.bin` bundles in both editions. Set `Content-Encoding: gzip` only for gzip clients and `Vary: Accept-Encoding` on both representations. Plain files also work. Avoid blanket compression of `.bin` files. Both `menu.bin` bundles contain compressed artwork. Serve them as ordinary bytes with no `Content-Encoding`. The client checks the compressed hash before using the browser’s gzip DecompressionStream to restore all seven BMPs.
* Keep all files referenced by `game/files.json` and `game/fr/files.json` seekable, with **no transfer compression or rewriting**. These include the English SAR files, executables and DLL stored as data, and French binary archive segments. Support `Accept-Ranges: bytes`, single-range GET with `206 Partial Content`, exact `Content-Range` and `Content-Length`, and `416` for out-of-bounds intervals. A stale `If-Range` may cause a full `200`. The client checks the full size and takes the requested interval, but a full CD transfer is expensive.
* Use `Cache-Control: no-cache` to allow storage with revalidation. Keep query strings in cache keys, including `?v=`, `?release=` and `?range=`. For example, `?range=0-256` identifies an interval in the cache. The actual request carries `Range: bytes=0-255`. Preserve the query and range headers through a proxy. Use separate ETags for compressed and identity bytes. The sample server hashes each representation. Keep error responses out of caches.

## Check the deployment

Set `base` to the final URL, including its trailing slash. Check the isolation headers, Wasm type and encoding, then fetch 256 bytes of each large archive.

```sh
base=https://play.example.org:8443/games/bear/
curl -fsSI "$base"
curl -fsSI -H 'Accept-Encoding: gzip' "${base}game/bear.wasm"
curl -fsS --max-filesize 256 -D - -o /dev/null -r 0-255 "${base}game/cd.sar?range=0-256"
curl -fsS --max-filesize 256 -D - -o /dev/null -r 0-255 "${base}game/fr/cd.bin?range=0-256"
```

Expect status 206 and `Content-Range: bytes 0-255/565892773` for English or `bytes 0-255/553536563` for the French stored file. Both should have `Content-Length: 256` and no `Content-Encoding`.

In a fresh browser profile, check that `crossOriginIsolated` is true in the console. Choose a language, press Play, sign in, collect the blueberries in the kitchen and enter the mouse hole. Listen for speech and sound effects, move Tutter and check the light switch. Leave through Luna and reopen with the same profile. Check the guest, basket and settings. Try the other language and check that each restores its own progress. In the Network panel, confirm that all game requests stay on this site under the chosen path. Check for worker errors or unexpected whole-archive transfers.

For automated checks, run the [browser test](../tools/checks/browsers.mjs) from the checkout with the installed Node dependencies and Google Chrome. The server can run on a different computer with just the exported files. The check creates disposable profiles and writes results under `work/checks/browsers/`.

```sh
URL="$base" node tools/checks/browsers.mjs chrome --display --sight
URL="$base" node tools/checks/browsers.mjs chrome --fr
```

## Keep errors out of caches

A player may request a missing file during an update or seek beyond the end of a movie. Return **404** for a missing asset and **416** for an unsatisfiable range. Both errors need exactly one `Cache-Control: no-store`, no `Expires` and the normal isolation headers. For 416 send `Content-Range: bytes */N` with the actual representation size in place of N. Strip inherited expiry and compression headers from plain error pages. Keep successful transfers on their normal cache policy.

On Nginx, check the effective configuration for each path, including nested locations and conditions. A local `error_page` rule for any status replaces all inherited mappings. Keep both 404 and 416 handlers effective at each override. Make sure a fallback page cannot turn a missing file into a 200. The [standalone server](../tools/native/https.mjs) implements these responses directly.

With your export in place, run this [smoke test](../tools/checks/cache-errors.mjs) from the project root. It requests both catalogs and absent siblings over HTTP/1.1. It checks 404, 416, a nonzero 206 interval and a complete 200 with both identity and gzip accepted. Omit the URL to test the desktop protocol.

```sh
node tools/checks/cache-errors.mjs "$base" > cache-receipt.json
```

Repeat on staging and on the public URL after each deployment or rollback. Include all distinct caching and routing policies. Check both editions, JS and Wasm, menus, read-ahead packs and seekable files. Choose a sibling verified absent from your export and test signed out without a cache-busting query. For example, use the exact size from the manifest-verified file and preserve the response bytes.

```sh
file=game/fr/cd.bin
n=$(wc -c < "work/release/runtime/$file")
for accept in identity gzip
do
  curl --http2 -sS -H "Accept-Encoding: $accept" -D "missing-$accept.headers" -o "missing-$accept.body" -w '%{http_version} %{http_code}\\n' "${base}game/fr/missing.bin"
  curl --http2 -sS -H "Accept-Encoding: $accept" -H "Range: bytes=$n-" -D "past-$accept.headers" -o "past-$accept.body" -w '%{http_version} %{http_code}\\n' "$base$file"
  curl --http2 -sS -H "Accept-Encoding: $accept" -H 'Range: bytes=8-23' -D "part-$accept.headers" -o "part-$accept.body" -w '%{http_version} %{http_code}\\n' "$base$file"
  dd if="work/release/runtime/$file" bs=1 skip=8 count=16 2>/dev/null | cmp - "part-$accept.body"
done
```

Verify the negotiated protocol. Use `--http1.1` for the supplied standalone server. Inspect the raw headers and bodies. For a full 200, compare the SHA-256 of the decoded body with the export. For gzip, check the wire size, decompress with `gzip -dc` and verify `Vary: Accept-Encoding` and the identity fallback. A dynamically compressed resource may return a full gzip 200 for a range. Record and verify that body separately and still require an identity 416 past the end. Require exact 206 intervals for seekable data. Repeat on the same address through any proxy used by players.

## Request limits

An English cold start in the local HTTP test took **14 requests to playable sign-in** in the 1.0.4 development build, down from 20 in 1.0.3. Through the return to the hall after collecting berries, the totals were 90 and 107. The later route transferred 42,690,162 bytes in 1.0.4 and 41,460,836 in 1.0.3. Since 1.0.6 the game fetches smaller pieces ahead of time so that the sound keeps playing: **101 requests to playable sign-in** and 501 through the same return to the hall, in 59,412,367 bytes. Under a simulated limit of two requests per 650 ms the 1.0.4 build recovered from nine refusals. Counts vary with browser, route and cache. See the [request test](../tools/native/check-request-limits.mjs) and [release evidence](releases/1.0.4.md). Test refusals only on a local server.

A low limit slows sign-in and room changes. Raise the limit for the game's folder if possible. Serve `index.html`, `source/web/style.css` and `game/main.js` reliably because they load before the game can manage retries. After startup the page and worker pause downloads together on HTTP 429 or 503. They honor `Retry-After` in seconds or as an HTTP date with a two-minute maximum wait. Without a usable header the waits are 1, 2, 4, 8, 16 and 30 seconds. After six retries a required file gets a **Retry** or **Réessayer** prompt. Restore service and retry in the same game. Speculative reads can fail without blocking the scene. The next required read can request the data again.

## Update without interrupting play

Stage the entire next release separately. Verify its manifest, including both editions, before switching the stable URL in one operation. Keep the previous deployment for rollback. Existing tabs may still need old assets. Keep those compatible paths available, even when changing cache keys. If media changes, use separate versioned paths and keep the previous URLs mapped to the previous bytes. Avoid reusing a modification date for changed files, especially when extracting ZIPs with fixed timestamps.

For servers such as nginx that derive validators from modification time and length, use the [timestamp helper](../tools/preserve-web-data.sh) **on the target server before switching**. Pass two independent real directories without symlinks. Use Bash, GNU coreutils and `cmp`.

```sh
bash tools/preserve-web-data.sh apply "$CURRENT_RUNTIME" "$STAGED_RUNTIME"
bash tools/preserve-web-data.sh check "$CURRENT_RUNTIME" "$STAGED_RUNTIME"
```

The helper compares every byte before changing any timestamp in staging. It covers the eight English files for a 1.0.3 upgrade, even when the previous website catalog used a release query. It also preserves times for identical Wasm, code maps and four read-ahead packs in each existing edition. For subsequent bilingual upgrades it also checks the seven French files. It refuses changed bytes and linked staging files. Never force old validators onto changed data. Verify the actual ETag and Last-Modified responses before and after the switch. The standalone server uses content-based ETags independently of this helper.

Test the switch with an unused browser profile, a returning guest and an old tab left open in the hall. Use normal caching. Enter a previously unvisited scene that needs new archive ranges, compare actual bytes transferred with the requested intervals, save new progress and check the guest and settings again after restart. See the [website upgrade test](../tools/checks/website-upgrade.mjs).
