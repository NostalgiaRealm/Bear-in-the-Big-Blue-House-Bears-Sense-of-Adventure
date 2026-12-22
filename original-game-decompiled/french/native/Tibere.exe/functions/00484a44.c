/* Tibere.exe 00484a44 FUN_00484a44 | reconstructed */

int __fastcall FUN_00484a44(void *param_1)

{
  int iVar1;
  
  if (*(uint *)((int)param_1 + 0xc) < *(int *)((int)param_1 + 8) + 1U) {
    FUN_00484df0(param_1,1);
  }
  iVar1 = *(int *)((int)param_1 + 8);
  *(int *)((int)param_1 + 8) = iVar1 + 1;
  return iVar1 * 0x10 + *(int *)((int)param_1 + 4);
}

