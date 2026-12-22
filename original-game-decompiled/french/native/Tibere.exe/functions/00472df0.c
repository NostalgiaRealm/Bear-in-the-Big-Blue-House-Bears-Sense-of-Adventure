/* Tibere.exe 00472df0 FUN_00472df0 | reconstructed */

undefined4 __thiscall FUN_00472df0(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBP;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char cStack_4;
  
  uVar3 = (**(code **)(*param_1 + 0x1c))();
  cVar2 = (char)((uint)unaff_EBP >> 0x18);
  if (*(int *)((int)this + 100) == 1) {
    piVar1 = (int *)param_1[5];
    if ((piVar1 != (int *)0x0) && (uVar3 = (**(code **)(*piVar1 + 0x1c))(), (char)uVar3 != '\0')) {
      *(undefined4 *)((int)this + 100) = 0;
      uVar3 = DAT_004ca8b0;
      if ((cVar2 == '\0') && ((iVar5 = param_1[4], iVar5 != 2 && (iVar5 < 0)))) {
        uStack_24 = 0x472e8c;
        piVar4 = (int *)FUN_00471a60(this,*(char **)(*(int *)((int)this + 0x7c) + iVar5 * -0x14 +
                                                    -0xc));
        if (piVar4 != (int *)0x0) {
          uStack_24 = 0x472ea2;
          cVar2 = (**(code **)(*piVar4 + 0x1c))();
          if (cVar2 != '\0') {
            (**(code **)(*piVar4 + 0x9c))();
            uStack_24 = 0x472ec3;
            (**(code **)(*param_1 + 0x1c))();
            uStack_24 = DAT_004ca884;
            uStack_28 = 0x472ee5;
            cVar2 = (**(code **)(*piVar4 + 0x1c))();
            if (cVar2 == '\0') {
              uStack_28 = DAT_004ccd18;
              puStack_2c = (undefined1 *)0x472f39;
              cVar2 = (**(code **)(*piVar4 + 0x1c))();
              cStack_4 = (char)uVar3;
              if (cVar2 == '\0') {
                uStack_24 = 0x472f60;
                cVar2 = (**(code **)(*piVar4 + 0x1c))();
                if ((cVar2 == '\0') || (cStack_4 != '\0')) goto LAB_00472f87;
                iVar5 = *piVar1;
              }
              else {
                if (cStack_4 != '\0') goto LAB_00472f87;
                iVar5 = *piVar1;
              }
              puStack_2c = (undefined1 *)&uStack_28;
              uStack_30 = 0x472f7d;
              (**(code **)(iVar5 + 0x7c))();
              uStack_30 = 0x472f87;
              (**(code **)(*piVar4 + 0x154))();
            }
            else if ((char)unaff_EBP == '\0') {
              (**(code **)(*piVar1 + 0x7c))(&uStack_30);
              (**(code **)(*piVar4 + 0x188))();
            }
            else {
              (**(code **)(*piVar1 + 0x7c))(&uStack_30);
              (**(code **)(*piVar4 + 0x18c))();
            }
          }
        }
      }
LAB_00472f87:
      (**(code **)(*piVar1 + 0xa8))();
      uStack_24 = 0x472f99;
      uVar3 = (**(code **)*piVar1)();
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else if (((param_1[4] == 9) && (piVar1 = (int *)param_1[5], piVar1 != (int *)0x0)) &&
          (uVar3 = (**(code **)(*piVar1 + 0x1c))(), (char)uVar3 != '\0')) {
    if (cVar2 == '\0') {
      uStack_24 = 0x472fd6;
      iVar5 = (**(code **)(*piVar1 + 0x15c))();
      if (iVar5 != 0) {
        uStack_24 = 0x472fe5;
        (**(code **)(*(int *)this + 0xe4))();
        uStack_24 = 0x472fed;
        (**(code **)(**(int **)((int)this + 0x40) + 0x3c))();
      }
    }
    (**(code **)(*piVar1 + 0xa8))();
    uStack_24 = 0x472fff;
    uVar3 = (**(code **)*piVar1)();
    *(undefined4 *)((int)this + 100) = 0;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

