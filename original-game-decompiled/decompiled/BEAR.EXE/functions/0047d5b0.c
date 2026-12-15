/* BEAR.EXE 0047d5b0 FUN_0047d5b0 | reconstructed */

undefined4 __fastcall FUN_0047d5b0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 in_EAX;
  
  if (*(char *)((int)param_1 + 10) == '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  iVar1 = *param_1;
  cVar2 = (**(code **)(iVar1 + 0xe8))(DAT_004caf08);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(iVar1 + 0x168))();
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

