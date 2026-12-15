// One producer and one consumer. Header fields are atomic indices, not byte offsets.
export const C = {wake:0, write:1, read:2, paused:3, frame:4, answer:5, palette:6, skip:7, presents:8, start:9, changed:10, pointerSkip:12};
export const width = 640, height = 480, count = 512, stride = 6;
export const move = 1, down = 2, up = 3, keydown = 4, keyup = 5, cancel = 6, close = 7, command = 8, skip = 9;
export const keys = ['','key','tap','gamepad'];
