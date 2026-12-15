/* BEAR.EXE 00469ae0 FUN_00469ae0 | reconstructed */

undefined4 __thiscall FUN_00469ae0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int unaff_EBX;
  char unaff_retaddr;
  
  if ((param_1[7] == 0) && ((char)param_1[0x19] != '\0')) {
    iVar1 = *param_1;
    cVar2 = (**(code **)(iVar1 + 0x34))();
    if (cVar2 != '\0') {
      if ((unaff_retaddr != '\0') && (cVar2 = (**(code **)(iVar1 + 0x30))(), cVar2 == '\0')) {
        return 0;
      }
      uVar3 = FUN_00465390((void *)(unaff_EBX + 0x1c),&PTR_FUN_004b1000,*(int *)(param_3 + 4),
                           *(int *)(param_3 + 8));
      if ((char)uVar3 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}

