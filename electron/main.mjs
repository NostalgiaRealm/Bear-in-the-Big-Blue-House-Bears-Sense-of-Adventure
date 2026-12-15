// Adapted from NostalgiaRealm's Barbie Paardrijclub desktop host.
import { app, BrowserWindow, Menu, dialog, protocol, session } from 'electron';
import { mkdirSync } from 'node:fs';
import path from 'node:path';
import { assertGameRuntime, createGameProtocolHandler } from './game-protocol.mjs';
import { APP_NAME, GAME_SCHEME, GAME_ORIGIN, RENDERER_PREFERENCES, gamePaths,
  isGameNavigation } from './runtime.mjs';

const wine = process.platform === 'win32' &&
  process.env.WINELOADER && process.env.WINECONFIGDIR;
if (wine) {
  // Even with GPU acceleration off, Chromium's 3D fallback probes DXGI.
  // DXVK 2.7.1 divides by zero on a 0 Hz display and can lose the cover
  // when another window takes focus. The game uses Canvas 2D throughout.
  app.commandLine.appendSwitch('disable-gpu');
  app.commandLine.appendSwitch('disable-software-rasterizer');
}

// The game worker and local guest files share this version-independent origin.
protocol.registerSchemesAsPrivileged([{ scheme: GAME_SCHEME, privileges: {
  standard: true, secure: true, supportFetchAPI: true, stream: true, corsEnabled: true,
} }]);
app.setName(APP_NAME);
const profile = process.env.BEAR_SENSE_USER_DATA || path.join(app.getPath('appData'), APP_NAME);
if (!path.isAbsolute(profile)) throw Error('BEAR_SENSE_USER_DATA must be an absolute path.');
mkdirSync(profile, { recursive: true });
app.setPath('userData', profile);
app.setPath('sessionData', profile);
let mainWindow;

function createWindow(paths) {
  const window = new BrowserWindow({ title: APP_NAME, icon: paths.icon,
    width: 1100, height: 800, minWidth: 640, minHeight: 480,
    backgroundColor: '#0d1930', show: false, webPreferences: { ...RENDERER_PREFERENCES } });
  mainWindow = window;
  window.once('ready-to-show', () => window.show());
  window.on('close', () => session.defaultSession.flushStorageData());
  window.on('closed', () => { mainWindow = null; });
  window.on('page-title-updated', event => event.preventDefault());
  for (const name of ['will-navigate', 'will-redirect']) window.webContents.on(name, (event, url) => {
    if (!isGameNavigation(url)) event.preventDefault();
  });
  window.webContents.on('will-attach-webview', event => event.preventDefault());
  window.webContents.setWindowOpenHandler(() => ({ action: 'deny' }));
  if (wine) {
    // The Windows surface may still show its solid background after load.
    // Ask for another paint without sending input or reloading a guest.
    const view = window.webContents;
    view.once('did-finish-load', () => {
      for (const delay of [1000, 2500, 5000, 10000, 15000]) {
        setTimeout(() => {
          if (!view.isDestroyed()) view.invalidate();
        }, delay).unref();
      }
    });
  }
  window.loadURL(GAME_ORIGIN + '/').catch(error => {
    dialog.showErrorBox(APP_NAME, 'Could not load the game.\n' + error.message);
    window.destroy();
  });
}

if (!app.requestSingleInstanceLock()) {
  app.quit();
} else {
  app.on('second-instance', () => {
    if (mainWindow?.isMinimized()) mainWindow.restore();
    mainWindow?.show();
    mainWindow?.focus();
  });
  app.whenReady().then(async () => {
    const paths = gamePaths({ packaged: app.isPackaged, appPath: app.getAppPath(), resourcesPath: process.resourcesPath });
    await assertGameRuntime(paths);
    protocol.handle(GAME_SCHEME, await createGameProtocolHandler(paths));
    const allowed = (contents, permission) => permission === 'fullscreen' && isGameNavigation(contents?.getURL());
    session.defaultSession.setPermissionRequestHandler((contents, permission, callback) => callback(allowed(contents, permission)));
    session.defaultSession.setPermissionCheckHandler(allowed);
    session.defaultSession.webRequest.onBeforeRequest({ urls: ['http://*/*', 'https://*/*', 'ws://*/*', 'wss://*/*', 'file://*/*'] },
      (_details, callback) => callback({ cancel: true }));
    session.defaultSession.on('will-download', event => event.preventDefault());
    app.setAboutPanelOptions({ applicationName: APP_NAME, applicationVersion: app.getVersion(), iconPath: paths.icon });
    Menu.setApplicationMenu(Menu.buildFromTemplate([
      process.platform === 'darwin' ? { role: 'appMenu' } :
        { label: 'Game', submenu: [{ role: 'about' }, { type: 'separator' }, { role: 'quit' }] },
      { role: 'editMenu' }, { label: 'View', submenu: [{ role: 'togglefullscreen' }] },
    ]));
    createWindow(paths);
    app.on('activate', () => { if (!mainWindow) createWindow(paths); });
  }).catch(error => {
    console.error(error);
    dialog.showErrorBox(APP_NAME, 'Could not start the game.\n' + error.message);
    app.quit();
  });
  app.on('window-all-closed', () => { if (process.platform !== 'darwin') app.quit(); });
}
