/* BEAR.EXE 00476b50 FUN_00476b50 | reconstructed */

undefined4 __thiscall FUN_00476b50(void *this,int *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_EBP;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  code *pcStack_4;
  
  pcStack_4 = (code *)((uint)this & 0xffffff);
  uVar5 = (**(code **)(*param_1 + 0x1c))();
  cVar4 = (char)((uint)unaff_EBP >> 0x18);
  if (*(int *)((int)this + 100) == 1) {
    piVar1 = (int *)param_1[5];
    if ((piVar1 != (int *)0x0) && (uVar5 = (**(code **)(*piVar1 + 0x1c))(), (char)uVar5 != '\0')) {
      *(undefined4 *)((int)this + 100) = 0;
      if ((cVar4 == '\0') && ((iVar7 = param_1[4], iVar7 != 2 && (iVar7 < 0)))) {
        uStack_24 = 0x476bef;
        piVar6 = (int *)FUN_00475520(this,*(char **)(*(int *)((int)this + 0x7c) + 8 +
                                                    (-1 - iVar7) * 0x14));
        if (piVar6 != (int *)0x0) {
          uStack_24 = 0x476c01;
          cVar4 = (**(code **)(*piVar6 + 0x1c))();
          if (cVar4 == '\0') {
            piVar6 = (int *)0x0;
          }
          if (piVar6 != (int *)0x0) {
            iVar7 = *piVar6;
            (**(code **)(iVar7 + 0x9c))();
            uStack_24 = 0x476c25;
            (*pcStack_4)();
            pcVar2 = *(code **)(iVar7 + 0x1c);
            uStack_24 = DAT_004cf7f8;
            uStack_28 = 0x476c48;
            cVar4 = (*pcVar2)();
            if (cVar4 == '\0') {
              uStack_28 = DAT_004d1ca8;
              puStack_2c = (undefined4 *)0x476c95;
              cVar4 = (*pcVar2)();
              if (cVar4 == '\0') {
                uStack_24 = 0x476cb7;
                cVar4 = (*pcVar2)();
                if (cVar4 == '\0') goto LAB_00476cdc;
              }
              if ((char)pcStack_4 == '\0') {
                puStack_2c = &uStack_28;
                uStack_30 = 0x476cd4;
                (**(code **)(*piVar1 + 0x7c))();
                uStack_30 = 0x476cdc;
                (**(code **)(iVar7 + 0x154))();
              }
            }
            else if ((char)unaff_EBP == '\0') {
              (**(code **)(*piVar1 + 0x7c))(&uStack_30);
              (**(code **)(iVar7 + 0x188))();
            }
            else {
              (**(code **)(*piVar1 + 0x7c))(&uStack_30);
              (**(code **)(iVar7 + 0x18c))();
            }
          }
        }
      }
LAB_00476cdc:
      puVar3 = (undefined4 *)*piVar1;
      (*(code *)puVar3[0x2a])();
      uStack_24 = 0x476cec;
      uVar5 = (*(code *)*puVar3)();
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  else if ((param_1[4] == 9) && ((int *)param_1[5] != (int *)0x0)) {
    puVar3 = *(undefined4 **)param_1[5];
    uVar5 = (*(code *)puVar3[7])();
    if ((char)uVar5 != '\0') {
      if (cVar4 == '\0') {
        uStack_24 = 0x476d27;
        iVar7 = (*(code *)puVar3[0x57])();
        if (iVar7 != 0) {
          uStack_24 = 0x476d36;
          (**(code **)(*(int *)this + 0xe4))();
          uStack_24 = 0x476d3e;
          (**(code **)(**(int **)((int)this + 0x40) + 0x3c))();
        }
      }
      (*(code *)puVar3[0x2a])();
      uStack_24 = 0x476d4d;
      uVar5 = (*(code *)*puVar3)();
      *(undefined4 *)((int)this + 100) = 0;
    }
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

