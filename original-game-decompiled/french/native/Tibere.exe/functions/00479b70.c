/* Tibere.exe 00479b70 FUN_00479b70 | reconstructed */

undefined4 __fastcall FUN_00479b70(int *param_1)

{
  char cVar1;
  undefined4 in_EAX;
  
  if (*(char *)((int)param_1 + 10) == '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  cVar1 = (**(code **)(*param_1 + 0xe8))(DAT_004c5f18);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x168))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

