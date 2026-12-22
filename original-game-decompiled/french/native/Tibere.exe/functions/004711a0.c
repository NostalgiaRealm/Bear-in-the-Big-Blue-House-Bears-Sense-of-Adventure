/* Tibere.exe 004711a0 FUN_004711a0 | reconstructed */

int * __cdecl FUN_004711a0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined **appuStack_40 [12];
  undefined4 uStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8ce8;
  local_c = ExceptionList;
  if (-1 < param_1) {
    ExceptionList = &local_c;
    piVar2 = (int *)(**(code **)(*(int *)(DAT_004ccb34 + 0xc) + 0x10 + param_1 * 0x18))();
    uVar3 = (**(code **)(*piVar2 + 0x20))();
    FUN_00479ec0(appuStack_40);
    appuStack_40[0] = &PTR_FUN_004ac0c0;
    uStack_4 = 0;
    uStack_10 = uVar3;
    piVar4 = FUN_00477c90((void *)(DAT_004caacc + 0x820),
                          *(int *)(*(int *)(DAT_004ccb34 + 0xc) + 0x14 + param_1 * 0x18),0);
    if ((piVar2 != (int *)0x0) && (piVar4 != (int *)0x0)) {
      cVar1 = (**(code **)(*piVar4 + 0x1c))(DAT_004ccd14);
      if (cVar1 != '\0') {
        uVar5 = FUN_00479fb0(appuStack_40,(uint *)piVar4[8],5);
        if ((char)uVar5 != '\0') {
          cVar1 = (**(code **)(*piVar2 + 0x28))(appuStack_40);
          if (cVar1 != '\0') {
            uStack_4 = 0xffffffff;
            FUN_00479f40((int *)appuStack_40);
            ExceptionList = local_c;
            return piVar2;
          }
        }
      }
    }
    FUN_0047a020((int *)appuStack_40);
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(1);
    }
    uStack_4 = 0xffffffff;
    FUN_00479f40((int *)appuStack_40);
  }
  ExceptionList = local_c;
  return (int *)0x0;
}

