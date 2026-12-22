/* Tibere.exe 00465910 FUN_00465910 | reconstructed */

void __thiscall FUN_00465910(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  *param_2 = &PTR_FUN_004ab310;
  if (iVar1 != 0) {
    param_2[1] = *(undefined4 *)(iVar1 + 0x34);
    param_2[2] = *(undefined4 *)(iVar1 + 0x38);
    return;
  }
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}

