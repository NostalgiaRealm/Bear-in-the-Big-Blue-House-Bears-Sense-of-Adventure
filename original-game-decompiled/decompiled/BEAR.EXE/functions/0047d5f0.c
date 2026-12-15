/* BEAR.EXE 0047d5f0 FUN_0047d5f0 | reconstructed */

undefined4 __fastcall FUN_0047d5f0(int *param_1)

{
  int iVar1;
  char cVar2;
  int unaff_ESI;
  int *piStack_4;
  
  if (*(char *)((int)param_1 + 10) == '\0') {
    return 1;
  }
  iVar1 = *param_1;
  piStack_4 = param_1;
  cVar2 = (**(code **)(iVar1 + 0x124))(&piStack_4);
  if ((cVar2 != '\0') && (unaff_ESI == DAT_004caf08)) {
    cVar2 = (**(code **)(iVar1 + 0x16c))();
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

