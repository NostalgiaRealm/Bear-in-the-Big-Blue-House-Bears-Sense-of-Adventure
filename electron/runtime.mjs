import path from 'node:path';

export const APP_NAME = "Bear's Sense of Adventure";
export const GAME_SCHEME = 'bearssense';
export const GAME_ORIGIN = GAME_SCHEME + '://game';
export const GAME_BASE = '/';

export function gamePaths({ packaged, appPath, resourcesPath }) {
  return {
    root: packaged ? path.join(resourcesPath, 'game', 'bearssenseofadventure') : path.join(appPath, 'work', 'release', 'runtime'),
    icon: path.join(appPath, 'desktop', 'icons', 'icon.png'),
  };
}

export function isGameURL(value) {
  try {
    const url = new URL(value);
    return url.protocol === GAME_SCHEME + ':' && url.hostname === 'game' && !url.port && !url.username && !url.password;
  } catch { return false; }
}

export function isGameNavigation(value) {
  return isGameURL(value) && ['/', '/index.html'].includes(new URL(value).pathname);
}

export const RENDERER_PREFERENCES = Object.freeze({
  nodeIntegration: false, nodeIntegrationInWorker: false, nodeIntegrationInSubFrames: false,
  contextIsolation: true, sandbox: true, webSecurity: true, allowRunningInsecureContent: false,
  webviewTag: false, spellcheck: false, autoplayPolicy: 'no-user-gesture-required',
});
