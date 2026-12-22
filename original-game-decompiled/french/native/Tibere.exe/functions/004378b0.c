/* Tibere.exe 004378b0 FUN_004378b0 | reconstructed */

undefined4 __fastcall FUN_004378b0(int param_1)

{
  if (*(char *)(param_1 + 0x579) != '\0') {
switchD_004378cc_caseD_4:
    return 0x20;
  }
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
    goto switchD_004378cc_caseD_4;
  default:
    return 0;
  }
}

