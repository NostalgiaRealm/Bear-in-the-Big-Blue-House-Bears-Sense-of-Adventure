/* Tibere.exe 0041ba40 FUN_0041ba40 | reconstructed */

undefined4 __fastcall FUN_0041ba40(int *param_1)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)((int)param_1 + 0xa1));
  if (*(char *)((int)param_1 + 0xa1) != '\0') {
    if ((int *)param_1[0x4a3] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4a3] + 0x158))(s_UseArrows_004c2a24,param_1[1],0x10);
    }
    FUN_0041a2a0(param_1,1);
    iVar1 = param_1[0x27];
    if (iVar1 < param_1[0x26] + -6) {
      param_1[0x27] = iVar1 + 1;
      iVar1 = FUN_0041bd70(param_1);
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

