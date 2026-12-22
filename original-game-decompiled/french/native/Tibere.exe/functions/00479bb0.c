/* Tibere.exe 00479bb0 FUN_00479bb0 | reconstructed */

undefined4 __fastcall FUN_00479bb0(int *param_1)

{
  char cVar1;
  int unaff_ESI;
  int *piStack_4;
  
  if (*(char *)((int)param_1 + 10) == '\0') {
    return 1;
  }
  piStack_4 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x124))(&piStack_4);
  if ((cVar1 != '\0') && (unaff_ESI == DAT_004c5f18)) {
    cVar1 = (**(code **)(*param_1 + 0x16c))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

