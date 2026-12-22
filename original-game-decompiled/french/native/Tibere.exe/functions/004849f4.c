/* Tibere.exe 004849f4 FUN_004849f4 | reconstructed */

int __fastcall FUN_004849f4(void *param_1)

{
  int iVar1;
  
  if (*(uint *)((int)param_1 + 0xc) < *(int *)((int)param_1 + 8) + 1U) {
    FUN_00484d2a(param_1,1);
  }
  iVar1 = *(int *)((int)param_1 + 8);
  *(int *)((int)param_1 + 8) = iVar1 + 1;
  return iVar1 * 0x1c + *(int *)((int)param_1 + 4);
}

