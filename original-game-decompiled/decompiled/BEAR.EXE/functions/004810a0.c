/* BEAR.EXE 004810a0 FUN_004810a0 | reconstructed */

undefined4 __thiscall FUN_004810a0(int *param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  uint uVar2;
  
  if ((param_4 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x30))(), cVar1 == '\0')) {
    return 0;
  }
  if ((param_1[7] == 0) &&
     ((uVar2 = FUN_00465390((void *)(param_2 + 0x1c),&PTR_FUN_004b1000,*(int *)(param_3 + 4),
                            *(int *)(param_3 + 8)), (char)uVar2 != '\0' || (DAT_004cf7fc != '\0'))))
  {
    return 1;
  }
  return 0;
}

