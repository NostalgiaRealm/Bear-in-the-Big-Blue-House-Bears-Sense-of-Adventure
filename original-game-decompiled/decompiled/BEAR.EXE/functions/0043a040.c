/* BEAR.EXE 0043a040 FUN_0043a040 | reconstructed */

undefined4 __fastcall FUN_0043a040(int param_1)

{
  if (*(char *)(param_1 + 0x579) == '\0') {
    switch(*(undefined1 *)(param_1 + 0x544)) {
    case 0:
      return 0x10;
    case 1:
      return 8;
    case 2:
      return 4;
    case 3:
      return 2;
    case 4:
      return 0x20;
    default:
      return 0;
    }
  }
  return 0x20;
}

