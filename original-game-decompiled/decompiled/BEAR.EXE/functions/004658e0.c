/* BEAR.EXE 004658e0 FUN_004658e0 | reconstructed */

undefined4 __thiscall FUN_004658e0(void *this,int *param_1)

{
  void *this_00;
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  ushort *puVar6;
  undefined4 unaff_EBX;
  code *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *unaff_FS_OFFSET;
  int iVar11;
  undefined **ppuVar12;
  undefined4 uVar13;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined ***pppuStack_ac;
  code *pcStack_7c;
  undefined **local_78;
  ushort *puStack_74;
  code *pcStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  ushort *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined **ppuStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 auStack_34 [2];
  short sStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined **ppuStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  cVar3 = (char)((uint)unaff_EBX >> 0x18);
  iStack_4 = -1;
  pcStack_8 = FUN_004adb31;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_78 = *(undefined ***)(*param_1 + 0x1c);
  pcStack_7c = (code *)(uint)(uint3)pcStack_7c;
  iVar4 = (*(code *)local_78)();
  if ((char)iVar4 != '\0') {
    cVar3 = (char)param_1[0xc];
  }
  iVar11 = param_1[4];
  if (iVar11 == 1) {
    if ((int *)param_1[5] != (int *)0x0) {
      puVar1 = *(undefined4 **)param_1[5];
      iVar4 = (*(code *)puVar1[7])();
      if ((char)iVar4 != '\0') {
        if (cVar3 == '\0') {
          pcVar5 = (char *)(*(code *)puVar1[0x55])();
          FUN_0047a2f0((void *)((int)this + 0x80),pcVar5);
          iVar4 = (*(code *)puVar1[0x57])();
          if (iVar4 != 0) {
            (**(code **)(*(int *)this + 0xe4))();
          }
          pcVar5 = (char *)(*(code *)puVar1[0x55])();
          FUN_0047a2f0((void *)((int)this + 0x8c),pcVar5);
          uVar2 = (*(code *)puVar1[0x56])();
          *(undefined1 *)((int)this + 0xd8) = uVar2;
          iStack_14 = (*(code *)puVar1[0x57])();
          pppuStack_ac = (undefined ***)0x4659d8;
          puStack_74 = (ushort *)(*(code *)puVar1[0x57])();
          local_78 = &PTR_FUN_004b1000;
          pcStack_70 = pcStack_18;
          pppuStack_ac = &local_78;
          ppuStack_20 = (undefined **)0x0;
          uStack_b0 = 0x465a02;
          (**(code **)(*(int *)this + 0x78))();
          uStack_b0 = 6;
          uStack_24 = -1;
          uStack_b4 = 0x465a17;
          uVar2 = (*(code *)puVar1[0x56])();
          *(undefined1 *)((int)this + 0xda) = uVar2;
        }
        (*(code *)puVar1[0x2a])();
        (*(code *)*puVar1)();
        *(undefined4 *)((int)this + 0xcc) = 0;
        iVar4 = FUN_00475730(DAT_004d1ad0,(int)this,*(char **)((int)this + 0x84));
      }
    }
    goto LAB_004663f2;
  }
  iVar4 = *(int *)((int)this + 0xcc);
  if (iVar4 == 2) {
    local_78 = (undefined **)param_1[5];
    if (local_78 != (undefined **)0x0) {
      puVar1 = (undefined4 *)*local_78;
      iVar4 = (*(code *)puVar1[7])();
      if ((char)iVar4 != '\0') {
        *(undefined4 *)((int)this + 0xcc) = 0;
        if (cVar3 == '\0') {
          iVar4 = param_1[4];
          if (iVar4 == 2) {
            puStack_64 = (ushort *)&stack0xffffff64;
            (*(code *)puVar1[0x1f])();
            (**(code **)(*(int *)this + 0x188))();
          }
          else if (iVar4 == 3) {
            puStack_64 = (ushort *)&stack0xffffff2c;
            pcStack_8 = (code *)0x1;
            FUN_0041dc70((undefined4 *)&stack0xffffff40);
            ppuVar12 = &PTR_FUN_004b1000;
            uVar13 = 0;
            pcStack_8._0_1_ = 2;
            FUN_0047a110(&uStack_b4);
            pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,3);
            FUN_00466410((undefined4 *)&stack0xffffff60);
            pcStack_8 = (code *)0xffffffff;
            FUN_00466430((void *)((int)this + 0xa4),&PTR_FUN_004b9778,0,0,0,0,ppuVar12,uVar13);
            puStack_64 = (ushort *)&stack0xffffff60;
            (*(code *)puVar1[0x1f])();
            (**(code **)(*(int *)this + 400))();
          }
          else if (iVar4 < 0) {
            cVar3 = (*pcStack_7c)();
            if ((cVar3 == '\0') || ((char)param_1[8] != '\0')) {
              puStack_68 = (undefined4 *)&stack0xffffff5c;
              pppuStack_ac = (undefined ***)0x465bee;
              (**(code **)(iStack_4 + 0x7c))();
              pppuStack_ac = (undefined ***)0x465bf8;
              (**(code **)(*(int *)this + 400))();
            }
            else {
              *(int *)((int)this + 0xd0) = -1 - param_1[4];
              puStack_68 = (undefined4 *)&stack0xffffff5c;
              pppuStack_ac = (undefined ***)0x465bc3;
              (**(code **)(iStack_4 + 0x7c))();
              pppuStack_ac = (undefined ***)0x465bcd;
              (**(code **)(*(int *)this + 0x194))();
            }
          }
        }
        (*(code *)puVar1[0x2a])();
        iVar4 = (*(code *)*puVar1)();
      }
    }
    goto LAB_004663f2;
  }
  if ((iVar11 < 0) && (iVar4 == 3)) {
    piVar10 = (int *)param_1[5];
    if ((piVar10 == (int *)0x0) || (iVar4 = (**(code **)(*piVar10 + 0x1c))(), (char)iVar4 == '\0'))
    goto LAB_004663f2;
    iVar4 = -1 - param_1[4];
    if (cVar3 == '\0') {
      if (iVar4 < *(int *)((int)this + 0xa8)) {
        ppuStack_54 = &PTR_FUN_004b5448;
        pcStack_8 = (code *)0x4;
        FUN_0041dc70(&ppuStack_40);
        ppuStack_40 = &PTR_FUN_004b1000;
        uStack_3c = 0;
        uStack_38 = 0;
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,5);
        FUN_0047a110(auStack_34);
        pcStack_18 = (code *)0x0;
        pcStack_1c = (code *)0x0;
        iStack_14 = 0;
        ppuStack_20 = &PTR_FUN_004b97a4;
        ppuStack_54 = &PTR_FUN_004b9778;
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_4c = 0;
        uStack_50 = 0;
        uStack_28 = 0;
        uStack_24 = (uint)uStack_24._2_2_ << 0x10;
        iVar11 = *piVar10;
        pcStack_8 = (code *)0x6;
        pcVar5 = (char *)(**(code **)(iVar11 + 0x154))();
        FUN_0047a2f0(&uStack_38,pcVar5);
        pcVar7 = *(code **)(iVar11 + 0x15c);
        uStack_58 = (*pcVar7)();
        uStack_58 = (*pcVar7)();
        uStack_58 = (*pcVar7)();
        uStack_58 = (*pcVar7)();
        pppuStack_ac = (undefined ***)0x465d33;
        ppuStack_40 = (undefined **)(*pcVar7)();
        pppuStack_ac = (undefined ***)0x6;
        pcStack_18 = *(code **)(*piVar10 + 0x158);
        uStack_b0 = 0x465d4c;
        uVar2 = (*pcStack_18)();
        uStack_b0 = 7;
        ppuStack_40 = (undefined **)CONCAT31(ppuStack_40._1_3_,uVar2);
        uStack_b4 = 0x465d5b;
        uVar2 = (*pcStack_1c)();
        uStack_b4 = 8;
        uStack_44._0_2_ = CONCAT11(uVar2,(undefined1)uStack_44);
        uStack_60 = (*pcVar7)();
        uStack_38 = (*pcVar7)();
        puStack_68 = (undefined4 *)(*(int *)((int)this + 0xb0) + 0x34 + iVar4 * 0x44);
        FUN_00460e00(&ppuStack_20,*(int *)(*(int *)((int)this + 0xb0) + 0x38 + iVar4 * 0x44));
        local_78 = (undefined **)0x0;
        if (0 < (int)pcStack_1c) {
          iVar11 = 0;
          do {
            iVar9 = iVar11 + *(int *)((int)puStack_68 + 0xc);
            this_00 = (void *)(iStack_14 + iVar11);
            FUN_00401240(this_00,iVar9);
            *(undefined4 *)((int)this_00 + 4) = *(undefined4 *)(iVar9 + 4);
            FUN_0047a310((void *)((int)this_00 + 8),iVar9 + 8);
            local_78 = (undefined **)((int)local_78 + 1);
            iVar11 = iVar11 + 0x14;
          } while ((int)local_78 < (int)pcStack_1c);
        }
        FUN_004626f0((void *)((int)this + 0xa4),1,iVar4);
        if (sStack_2c != 0) {
          FUN_00462040(this,(int)&ppuStack_54);
        }
        pcStack_8 = (code *)0x9;
        ppuStack_20 = &PTR_FUN_004b1238;
        FUN_00465540((int)&ppuStack_20);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,8);
        FUN_0047a240(auStack_34);
        pcStack_8 = (code *)0xffffffff;
        ppuStack_40 = &PTR_FUN_004b11d0;
        ppuStack_54 = &PTR_FUN_004b11d0;
      }
    }
    else if ((iVar4 < *(int *)((int)this + 0xa8)) &&
            (*(short *)(*(int *)((int)this + 0xb0) + 0x28 + iVar4 * 0x44) == 0)) {
      FUN_004626f0((void *)((int)this + 0xa4),1,iVar4);
    }
    puStack_68 = (undefined4 *)*piVar10;
    (*(code *)puStack_68[0x2a])();
    if ((int *)piVar10[2] != (int *)0x0) {
      puVar1 = *(undefined4 **)piVar10[2];
      cVar3 = (*(code *)puVar1[7])();
      if (cVar3 != '\0') {
        iVar4 = (*(code *)*puVar1)();
        goto LAB_004663ec;
      }
    }
    iVar4 = (*(code *)*puStack_68)();
  }
  else {
    if (iVar4 == 4) {
      piVar10 = (int *)param_1[5];
      if ((piVar10 != (int *)0x0) && (iVar4 = (**(code **)(*piVar10 + 0x1c))(), (char)iVar4 != '\0')
         ) {
        *(undefined4 *)((int)this + 0xcc) = 0;
        if (cVar3 == '\0') {
          iVar4 = param_1[4];
          if (iVar4 == 3) {
            puStack_64 = (ushort *)&stack0xffffff5c;
            pcStack_8 = (code *)0xa;
            FUN_0047a110((undefined4 *)&stack0xffffff64);
            ppuVar12 = &PTR_FUN_004b9748;
            pcStack_8 = (code *)0xffffffff;
            pppuStack_ac = (undefined ***)0x465f84;
            iVar4 = FUN_004645c0((void *)((int)this + 0xa4),*(int *)((int)this + 0xd0));
            FUN_00465570((void *)(iVar4 + 0x34),ppuVar12);
            pppuStack_ac = (undefined ***)0x465fc2;
            (**(code **)(*piVar10 + 0x7c))();
            pppuStack_ac = (undefined ***)0x465fcc;
            (**(code **)(*(int *)this + 0x198))();
          }
          else if (iVar4 == 4) {
            iVar4 = *(int *)this;
            (**(code **)(iVar4 + 0x154))();
            (**(code **)(iVar4 + 0x108))();
          }
          else if ((iVar4 < 0) &&
                  ((cVar3 = (*pcStack_7c)(), cVar3 == '\0' || ((char)param_1[8] != '\0')))) {
            pppuStack_ac = (undefined ***)0x466040;
            (**(code **)(*piVar10 + 0x7c))();
            pppuStack_ac = (undefined ***)0x46604a;
            (**(code **)(*(int *)this + 0x198))();
          }
        }
        puVar1 = (undefined4 *)*piVar10;
        (*(code *)puVar1[0x2a])();
        iVar4 = (*(code *)*puVar1)();
      }
      goto LAB_004663f2;
    }
    if ((iVar11 < 0) && (iVar4 == 5)) {
      local_78 = (undefined **)param_1[5];
      if (local_78 != (undefined **)0x0) {
        puStack_68 = (undefined4 *)*local_78;
        iVar4 = (*(code *)puStack_68[7])();
        puVar1 = puStack_68;
        if ((char)iVar4 != '\0') {
          pcVar7 = (code *)(-1 - param_1[4]);
          pcStack_70 = pcVar7;
          if ((cVar3 == '\0') &&
             ((int)pcVar7 <
              *(int *)(*(int *)((int)this + 0xb0) + 0x38 + *(int *)((int)this + 0xd0) * 0x44))) {
            iStack_6c = (int)pcVar7 * 0x14;
            iVar4 = *(int *)(*(int *)((int)this + 0xb0) + *(int *)((int)this + 0xd0) * 0x44 + 0x40)
                    + iStack_6c;
            pcVar5 = (char *)(*(code *)puStack_68[0x55])();
            FUN_0047a2f0((void *)(iVar4 + 8),pcVar5);
            uVar13 = (*(code *)puVar1[0x57])();
            *(undefined4 *)(iVar4 + 4) = uVar13;
            if (*(short *)(iVar4 + 0x10) == 0) {
              iVar11 = *(int *)(*(int *)((int)this + 0xb0) + 0x38 +
                               *(int *)((int)this + 0xd0) * 0x44);
              iVar4 = *(int *)((int)this + 0xb0) + 0x34 + *(int *)((int)this + 0xd0) * 0x44;
              if ((int)pcVar7 < iVar11) {
                if (iVar11 < 2) {
                  if (*(undefined4 **)(iVar4 + 0xc) != (undefined4 *)0x0) {
                    (**(code **)**(undefined4 **)(iVar4 + 0xc))();
                    *(undefined4 *)(iVar4 + 0xc) = 0;
                  }
                  *(undefined4 *)(iVar4 + 8) = 0;
                  *(undefined4 *)(iVar4 + 4) = 0;
                }
                else {
                  iVar11 = iVar11 + -1;
                  iVar9 = *(int *)(iVar4 + 8) >> 1;
                  *(int *)(iVar4 + 4) = iVar11;
                  if (iVar11 < iVar9) {
                    puVar1 = *(undefined4 **)(iVar4 + 0xc);
                    *(int *)(iVar4 + 8) = iVar9;
                    puStack_64 = FUN_00473000(iVar9 * 0x14 + 4,
                                              (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
                    pcStack_8 = (code *)0xc;
                    if (puStack_64 == (ushort *)0x0) {
                      puVar6 = (ushort *)0x0;
                    }
                    else {
                      *(int *)puStack_64 = iVar9;
                      puStack_74 = puStack_64 + 2;
                      FUN_0049d440(puStack_74,0x14,iVar9,FUN_00460ea0);
                      puVar6 = puStack_74;
                    }
                    pcStack_8 = (code *)0xffffffff;
                    *(ushort **)(iVar4 + 0xc) = puVar6;
                    if ((int)pcVar7 < 0) {
                      pcStack_70 = (code *)0x0;
                      if (0 < *(int *)(iVar4 + 4)) {
                        puVar8 = puVar1 + 2;
                        do {
                          piVar10 = (int *)((int)puVar8 + *(int *)(iVar4 + 0xc) + (-8 - (int)puVar1)
                                           );
                          puStack_64 = (ushort *)*piVar10;
                          (**(code **)(puStack_64 + 4))();
                          (**(code **)(puStack_64 + 8))();
                          piVar10[1] = puVar8[-1];
                          FUN_0047a310(piVar10 + 2,(int)puVar8);
                          pcStack_70 = (code *)((int)pcStack_70 + 1);
                          puVar8 = puVar8 + 5;
                        } while ((int)pcStack_70 < *(int *)(iVar4 + 4));
                      }
                    }
                    else {
                      if (0 < (int)pcVar7) {
                        puVar8 = puVar1 + 2;
                        puStack_74 = (ushort *)pcStack_70;
                        do {
                          piVar10 = (int *)((int)puVar8 + *(int *)(iVar4 + 0xc) + (-8 - (int)puVar1)
                                           );
                          puStack_64 = (ushort *)*piVar10;
                          (**(code **)(puStack_64 + 4))();
                          (**(code **)(puStack_64 + 8))();
                          piVar10[1] = puVar8[-1];
                          FUN_0047a310(piVar10 + 2,(int)puVar8);
                          puVar8 = puVar8 + 5;
                          puStack_74 = (ushort *)((int)puStack_74 + -1);
                        } while (puStack_74 != (ushort *)0x0);
                        puStack_74 = (ushort *)0x0;
                        pcVar7 = pcStack_70;
                      }
                      pcStack_70 = pcVar7;
                      if ((int)pcVar7 < *(int *)(iVar4 + 4)) {
                        puStack_64 = (ushort *)(-0x1c - (int)puVar1);
                        iVar11 = (int)puVar1 + iStack_6c + 0x1c;
                        do {
                          piVar10 = (int *)((int)puStack_64 + *(int *)(iVar4 + 0xc) + iVar11);
                          iStack_6c = *piVar10;
                          (**(code **)(iStack_6c + 8))();
                          (**(code **)(iStack_6c + 0x10))();
                          piVar10[1] = *(int *)(iVar11 + -4);
                          FUN_0047a310(piVar10 + 2,iVar11);
                          pcStack_70 = (code *)((int)pcStack_70 + 1);
                          iVar11 = iVar11 + 0x14;
                        } while ((int)pcStack_70 < *(int *)(iVar4 + 4));
                      }
                    }
                    if (puVar1 != (undefined4 *)0x0) {
                      (**(code **)*puVar1)();
                    }
                  }
                  else if ((-1 < (int)pcVar7) &&
                          (iVar9 = iStack_6c, pcStack_70 = pcVar7, (int)pcVar7 < iVar11)) {
                    do {
                      iVar11 = iVar9 + 0x14 + *(int *)(iVar4 + 0xc);
                      piVar10 = (int *)(iVar9 + *(int *)(iVar4 + 0xc));
                      (**(code **)(*piVar10 + 8))();
                      (**(code **)(*piVar10 + 0x10))();
                      piVar10[1] = *(int *)(iVar11 + 4);
                      FUN_0047a310(piVar10 + 2,iVar11 + 8);
                      pcStack_70 = (code *)((int)pcStack_70 + 1);
                      iVar9 = iVar9 + 0x14;
                    } while ((int)pcStack_70 < *(int *)(iVar4 + 4));
                  }
                }
              }
            }
          }
          puVar1 = puStack_68;
          (*(code *)puStack_68[0x2a])();
          iVar4 = (*(code *)*puVar1)();
          *(undefined4 *)((int)this + 0xcc) = 0;
        }
      }
      goto LAB_004663f2;
    }
    if ((iVar4 != 6) || ((int *)param_1[5] == (int *)0x0)) goto LAB_004663f2;
    puVar1 = *(undefined4 **)param_1[5];
    iVar4 = (*(code *)puVar1[7])();
    if ((char)iVar4 == '\0') goto LAB_004663f2;
    (*(code *)puVar1[0x2a])();
    iVar4 = (*(code *)*puVar1)();
  }
LAB_004663ec:
  *(undefined4 *)((int)this + 0xcc) = 0;
LAB_004663f2:
  *unaff_FS_OFFSET = uStack_10;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

