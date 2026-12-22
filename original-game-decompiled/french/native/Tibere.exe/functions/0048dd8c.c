/* Tibere.exe 0048dd8c FUN_0048dd8c | reconstructed */

undefined4 FUN_0048dd8c(uint *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
  }
  iVar2 = DAT_004cdc94;
  if (param_3 == (int *)0x0 || param_1 == (uint *)0x0) {
    FUN_00491410(0x57);
  }
  else if (DAT_004cdc94 != 0) {
    if (param_2 < 0) {
      param_2 = FUN_0048f43e(param_1);
    }
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *param_3 = *param_3 + *(int *)(iVar2 + 0x24 + (uint)(byte)*param_1 * 8);
      iVar1 = *(int *)(iVar2 + 0x28 + (uint)(byte)*param_1 * 8);
      iVar3 = param_3[1];
      if (param_3[1] <= iVar1) {
        iVar3 = iVar1;
      }
      param_1 = (uint *)((int)param_1 + 1);
      param_3[1] = iVar3;
    }
    return 1;
  }
  return 0;
}

