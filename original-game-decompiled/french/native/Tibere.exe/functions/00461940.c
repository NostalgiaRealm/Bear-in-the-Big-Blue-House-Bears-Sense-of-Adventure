/* Tibere.exe 00461940 FUN_00461940 | reconstructed */

undefined4 __thiscall FUN_00461940(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 unaff_EBX;
  undefined4 *puVar10;
  int iVar11;
  void *pvVar12;
  int *piVar13;
  int unaff_retaddr;
  undefined **ppuVar14;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined ***pppuStack_a8;
  undefined **ppuStack_78;
  int *piStack_74;
  ushort *puStack_70;
  void *pvStack_6c;
  undefined1 *puStack_68;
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
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined1 *puStack_4;
  
  cVar4 = (char)((uint)unaff_EBX >> 0x18);
  puStack_4 = (undefined1 *)0xffffffff;
  pcStack_8 = FUN_004a7d21;
  pvStack_c = ExceptionList;
  ppuStack_78 = (undefined **)(uint)(uint3)ppuStack_78;
  ExceptionList = &pvStack_c;
  iVar5 = (**(code **)(*param_1 + 0x1c))();
  if ((char)iVar5 != '\0') {
    cVar4 = (char)param_1[0xc];
  }
  iVar11 = param_1[4];
  if (iVar11 == 1) {
    piVar13 = (int *)param_1[5];
    if ((piVar13 != (int *)0x0) && (iVar5 = (**(code **)(*piVar13 + 0x1c))(), (char)iVar5 != '\0'))
    {
      if (cVar4 == '\0') {
        pcVar6 = (char *)(**(code **)(*piVar13 + 0x154))();
        FUN_00476b00((void *)((int)this + 0x80),pcVar6);
        iVar5 = (**(code **)(*piVar13 + 0x15c))();
        if (iVar5 != 0) {
          (**(code **)(*(int *)this + 0xe4))();
        }
        pcVar6 = (char *)(**(code **)(*piVar13 + 0x154))();
        FUN_00476b00((void *)((int)this + 0x8c),pcVar6);
        uVar3 = (**(code **)(*piVar13 + 0x158))();
        *(undefined1 *)((int)this + 0xd8) = uVar3;
        puVar7 = (ushort *)(**(code **)(*piVar13 + 0x15c))();
        pppuStack_a8 = (undefined ***)0x461a33;
        piStack_74 = (int *)(**(code **)(*piVar13 + 0x15c))();
        ppuStack_78 = &PTR_FUN_004ab310;
        pppuStack_a8 = &ppuStack_78;
        ppuStack_20 = (undefined **)0x0;
        uStack_ac = 0x461a56;
        puStack_70 = puVar7;
        (**(code **)(*(int *)this + 0x78))();
        uStack_ac = 6;
        uStack_24 = -1;
        uStack_b0 = 0x461a6d;
        uVar3 = (**(code **)(*piVar13 + 0x158))();
        *(undefined1 *)((int)this + 0xda) = uVar3;
      }
      (**(code **)(*piVar13 + 0xa8))();
      (**(code **)*piVar13)();
      *(undefined4 *)((int)this + 0xcc) = 0;
      iVar5 = FUN_00471c70(DAT_004ccb48,(int)this,*(char **)((int)this + 0x84));
    }
    goto LAB_00462420;
  }
  iVar5 = *(int *)((int)this + 0xcc);
  if (iVar5 != 2) {
    if ((iVar11 < 0) && (iVar5 == 3)) {
      piVar13 = (int *)param_1[5];
      if ((piVar13 == (int *)0x0) || (iVar5 = (**(code **)(*piVar13 + 0x1c))(), (char)iVar5 == '\0')
         ) goto LAB_00462420;
      puVar7 = (ushort *)(-1 - *(int *)(unaff_retaddr + 0x10));
      puStack_70 = puVar7;
      if (cVar4 == '\0') {
        if ((int)puVar7 < *(int *)((int)this + 0xa8)) {
          ppuStack_54 = &PTR_FUN_004af5cc;
          pcStack_8 = (code *)0x4;
          FUN_0041b830(&ppuStack_40);
          ppuStack_40 = &PTR_FUN_004ab310;
          uStack_3c = 0;
          uStack_38 = 0;
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,5);
          FUN_00476970(auStack_34);
          uStack_18 = 0;
          iStack_1c = 0;
          iStack_14 = 0;
          ppuStack_20 = &PTR_FUN_004b37ec;
          ppuStack_54 = &PTR_FUN_004b37c0;
          uStack_44 = 0;
          uStack_48 = 0;
          uStack_4c = 0;
          uStack_50 = 0;
          uStack_28 = 0;
          uStack_24 = (uint)uStack_24._2_2_ << 0x10;
          pcStack_8 = (code *)0x6;
          pcVar6 = (char *)(**(code **)(*piVar13 + 0x154))();
          FUN_00476b00(&uStack_38,pcVar6);
          uStack_58 = (**(code **)(*piVar13 + 0x15c))();
          uStack_58 = (**(code **)(*piVar13 + 0x15c))();
          uStack_58 = (**(code **)(*piVar13 + 0x15c))();
          uStack_58 = (**(code **)(*piVar13 + 0x15c))();
          pppuStack_a8 = (undefined ***)0x461d93;
          ppuStack_40 = (undefined **)(**(code **)(*piVar13 + 0x15c))();
          pppuStack_a8 = (undefined ***)0x6;
          uStack_ac = 0x461da3;
          uVar3 = (**(code **)(*piVar13 + 0x158))();
          uStack_ac = 7;
          ppuStack_40 = (undefined **)CONCAT31(ppuStack_40._1_3_,uVar3);
          uStack_b0 = 0x461db3;
          uVar3 = (**(code **)(*piVar13 + 0x158))();
          uStack_44._0_2_ = CONCAT11(uVar3,(undefined1)uStack_44);
          uStack_b0 = 8;
          uStack_60 = (**(code **)(*piVar13 + 0x15c))();
          uStack_38 = (**(code **)(*piVar13 + 0x15c))();
          puStack_68 = (undefined1 *)(*(int *)((int)this + 0xb0) + 0x34 + (int)puVar7 * 0x44);
          FUN_00463260(&ppuStack_20,*(int *)(*(int *)((int)this + 0xb0) + 0x38 + (int)puVar7 * 0x44)
                      );
          piStack_74 = (int *)0x0;
          if (0 < iStack_1c) {
            iVar5 = 0;
            do {
              iVar11 = iVar5 + *(int *)(puStack_68 + 0xc);
              pvStack_6c = (void *)(iVar5 + iStack_14);
              FUN_00463240(pvStack_6c,iVar11);
              *(undefined4 *)((int)pvStack_6c + 4) = *(undefined4 *)(iVar11 + 4);
              FUN_00476b20((void *)((int)pvStack_6c + 8),iVar11 + 8);
              piStack_74 = (int *)((int)piStack_74 + 1);
              iVar5 = iVar5 + 0x14;
              puVar7 = puStack_70;
            } while ((int)piStack_74 < iStack_1c);
          }
          FUN_00463440((void *)((int)this + 0xa4),1,(int)puVar7);
          if (sStack_2c != 0) {
            FUN_0045ee00(this,(int)&ppuStack_54);
          }
          pcStack_8 = (code *)0x9;
          ppuStack_20 = &PTR_FUN_004b37f0;
          FUN_00463380((int)&ppuStack_20);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,8);
          FUN_00476a80(auStack_34);
          pcStack_8 = (code *)0xffffffff;
          ppuStack_40 = &PTR_FUN_004ab4e0;
          ppuStack_54 = &PTR_FUN_004ab4e0;
        }
      }
      else if (((int)puVar7 < *(int *)((int)this + 0xa8)) &&
              (*(short *)(*(int *)((int)this + 0xb0) + 0x28 + (int)puVar7 * 0x44) == 0)) {
        FUN_00463440((void *)((int)this + 0xa4),1,(int)puVar7);
      }
      (**(code **)(*piVar13 + 0xa8))();
      piVar1 = (int *)piVar13[2];
      if ((piVar1 == (int *)0x0) || (cVar4 = (**(code **)(*piVar1 + 0x1c))(), cVar4 == '\0'))
      goto LAB_00462412;
      iVar5 = (**(code **)*piVar1)();
    }
    else {
      if (iVar5 == 4) {
        piVar13 = (int *)param_1[5];
        if ((piVar13 == (int *)0x0) ||
           (iVar5 = (**(code **)(*piVar13 + 0x1c))(), (char)iVar5 == '\0')) goto LAB_00462420;
        *(undefined4 *)((int)this + 0xcc) = 0;
        if (cVar4 == '\0') {
          iVar5 = param_1[4];
          if (iVar5 == 3) {
            puStack_68 = &stack0xffffff60;
            pcStack_8 = (code *)0xa;
            FUN_00476970((undefined4 *)&stack0xffffff68);
            ppuVar14 = &PTR_FUN_004b3794;
            pcStack_8 = (code *)0xffffffff;
            pppuStack_a8 = (undefined ***)0x461fcb;
            iVar5 = FUN_00462960((void *)((int)this + 0xa4),*(int *)((int)this + 0xd0));
            FUN_004627d0((void *)(iVar5 + 0x34),(int)ppuVar14);
            iVar5 = *piVar13;
LAB_00462070:
            pppuStack_a8 = (undefined ***)0x462076;
            (**(code **)(iVar5 + 0x7c))();
            pppuStack_a8 = (undefined ***)0x462080;
            (**(code **)(*(int *)this + 0x198))();
          }
          else if (iVar5 == 4) {
            (**(code **)(*(int *)this + 0x154))();
            (**(code **)(*(int *)this + 0x108))();
          }
          else if ((iVar5 < 0) &&
                  ((cVar4 = (**(code **)(*param_1 + 0x1c))(), cVar4 == '\0' ||
                   ((char)param_1[8] != '\0')))) {
            iVar5 = *piVar13;
            goto LAB_00462070;
          }
        }
        (**(code **)(*piVar13 + 0xa8))();
        iVar5 = (**(code **)*piVar13)();
        goto LAB_00462420;
      }
      if ((iVar11 < 0) && (iVar5 == 5)) {
        piStack_74 = (int *)param_1[5];
        if ((piStack_74 == (int *)0x0) ||
           (iVar5 = (**(code **)(*piStack_74 + 0x1c))(), (char)iVar5 == '\0')) goto LAB_00462420;
        pvVar12 = (void *)(-1 - param_1[4]);
        piVar13 = piStack_74;
        pvStack_6c = pvVar12;
        if ((cVar4 == '\0') &&
           ((int)pvVar12 <
            *(int *)(*(int *)((int)this + 0xb0) + 0x38 + *(int *)((int)this + 0xd0) * 0x44))) {
          iVar5 = *(int *)(*(int *)((int)this + 0xb0) + *(int *)((int)this + 0xd0) * 0x44 + 0x40);
          puVar8 = (undefined1 *)((int)pvVar12 * 0x14);
          puStack_68 = puVar8;
          pcVar6 = (char *)(**(code **)(*piStack_74 + 0x154))();
          FUN_00476b00(puVar8 + iVar5 + 8,pcVar6);
          uVar9 = (**(code **)(*ppuStack_78 + 0x15c))();
          *(undefined4 *)(puVar8 + iVar5 + 4) = uVar9;
          piVar13 = piStack_74;
          if (*(short *)(puVar8 + iVar5 + 0x10) == 0) {
            iVar11 = *(int *)(*(int *)((int)this + 0xb0) + 0x38 + *(int *)((int)this + 0xd0) * 0x44)
            ;
            iVar5 = *(int *)((int)this + 0xb0) + 0x34 + *(int *)((int)this + 0xd0) * 0x44;
            if ((int)pvVar12 < iVar11) {
              if (iVar11 < 2) {
                if (*(undefined4 **)(iVar5 + 0xc) != (undefined4 *)0x0) {
                  (**(code **)**(undefined4 **)(iVar5 + 0xc))();
                  *(undefined4 *)(iVar5 + 0xc) = 0;
                }
                *(undefined4 *)(iVar5 + 8) = 0;
                *(undefined4 *)(iVar5 + 4) = 0;
                piVar13 = piStack_74;
              }
              else {
                iVar11 = iVar11 + -1;
                ppuStack_78 = (undefined **)(*(int *)(iVar5 + 8) >> 1);
                *(int *)(iVar5 + 4) = iVar11;
                if (iVar11 < (int)ppuStack_78) {
                  puVar2 = *(undefined4 **)(iVar5 + 0xc);
                  *(undefined ***)(iVar5 + 8) = ppuStack_78;
                  puStack_64 = FUN_0046f980((int)ppuStack_78 * 0x14 + 4,
                                            (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
                  pcStack_8 = (code *)0xc;
                  if (puStack_64 == (ushort *)0x0) {
                    puVar7 = (ushort *)0x0;
                  }
                  else {
                    *(undefined ***)puStack_64 = ppuStack_78;
                    puStack_70 = puStack_64 + 2;
                    FUN_004991e0(puStack_70,0x14,(int)ppuStack_78,FUN_0045f020);
                    puVar7 = puStack_70;
                  }
                  pcStack_8 = (code *)0xffffffff;
                  *(ushort **)(iVar5 + 0xc) = puVar7;
                  if ((int)pvVar12 < 0) {
                    pvStack_6c = (void *)0x0;
                    if (0 < *(int *)(iVar5 + 4)) {
                      ppuStack_78 = (undefined **)(-8 - (int)puVar2);
                      puVar10 = puVar2 + 2;
                      do {
                        piVar13 = (int *)((int)puVar10 + (int)ppuStack_78 + *(int *)(iVar5 + 0xc));
                        (**(code **)(*piVar13 + 8))();
                        (**(code **)(*piVar13 + 0x10))();
                        piVar13[1] = puVar10[-1];
                        FUN_00476b20(piVar13 + 2,(int)puVar10);
                        pvStack_6c = (void *)((int)pvStack_6c + 1);
                        puVar10 = puVar10 + 5;
                      } while ((int)pvStack_6c < *(int *)(iVar5 + 4));
                    }
                  }
                  else {
                    if (0 < (int)pvVar12) {
                      ppuStack_78 = (undefined **)(-8 - (int)puVar2);
                      puVar10 = puVar2 + 2;
                      puStack_70 = pvStack_6c;
                      do {
                        piVar13 = (int *)((int)ppuStack_78 + (int)puVar10 + *(int *)(iVar5 + 0xc));
                        (**(code **)(*piVar13 + 8))();
                        (**(code **)(*piVar13 + 0x10))();
                        piVar13[1] = puVar10[-1];
                        FUN_00476b20(piVar13 + 2,(int)puVar10);
                        puVar10 = puVar10 + 5;
                        puStack_70 = (ushort *)((int)puStack_70 + -1);
                      } while (puStack_70 != (void *)0x0);
                      puStack_70 = (ushort *)0x0;
                      pvVar12 = pvStack_6c;
                    }
                    pvStack_6c = pvVar12;
                    if ((int)pvVar12 < *(int *)(iVar5 + 4)) {
                      puVar8 = puStack_68 + 0x1c + (int)puVar2;
                      puStack_68 = (undefined1 *)(-0x1c - (int)puVar2);
                      do {
                        piVar13 = (int *)(puStack_68 + (int)puVar8 + *(int *)(iVar5 + 0xc));
                        (**(code **)(*piVar13 + 8))();
                        (**(code **)(*piVar13 + 0x10))();
                        piVar13[1] = *(int *)(puVar8 + -4);
                        FUN_00476b20(piVar13 + 2,(int)puVar8);
                        pvStack_6c = (void *)((int)pvStack_6c + 1);
                        puVar8 = puVar8 + 0x14;
                      } while ((int)pvStack_6c < *(int *)(iVar5 + 4));
                    }
                  }
                  piVar13 = piStack_74;
                  if (puVar2 != (undefined4 *)0x0) {
                    (**(code **)*puVar2)();
                    piVar13 = piStack_74;
                  }
                }
                else if ((-1 < (int)pvVar12) &&
                        (puVar8 = puStack_68, pvStack_6c = pvVar12, (int)pvVar12 < iVar11)) {
                  do {
                    puStack_68 = puVar8 + *(int *)(iVar5 + 0xc) + 0x14;
                    piVar13 = (int *)(puVar8 + *(int *)(iVar5 + 0xc));
                    (**(code **)(*piVar13 + 8))();
                    (**(code **)(*piVar13 + 0x10))();
                    piVar13[1] = *(int *)(puStack_68 + 4);
                    FUN_00476b20(piVar13 + 2,(int)(puStack_68 + 8));
                    pvStack_6c = (void *)((int)pvStack_6c + 1);
                    piVar13 = piStack_74;
                    puVar8 = puVar8 + 0x14;
                  } while ((int)pvStack_6c < *(int *)(iVar5 + 4));
                }
              }
            }
          }
        }
      }
      else if ((iVar5 != 6) ||
              ((piVar13 = (int *)param_1[5], piVar13 == (int *)0x0 ||
               (iVar5 = (**(code **)(*piVar13 + 0x1c))(), (char)iVar5 == '\0')))) goto LAB_00462420;
      (**(code **)(*piVar13 + 0xa8))();
LAB_00462412:
      iVar5 = (**(code **)*piVar13)();
    }
    *(undefined4 *)((int)this + 0xcc) = 0;
    goto LAB_00462420;
  }
  piVar13 = (int *)param_1[5];
  if ((piVar13 == (int *)0x0) || (iVar5 = (**(code **)(*piVar13 + 0x1c))(), (char)iVar5 == '\0'))
  goto LAB_00462420;
  *(undefined4 *)((int)this + 0xcc) = 0;
  if (cVar4 == '\0') {
    iVar5 = param_1[4];
    if (iVar5 == 2) {
      (**(code **)(*piVar13 + 0x7c))();
      (**(code **)(*(int *)this + 0x188))();
    }
    else if (iVar5 == 3) {
      pcStack_8 = (code *)0x1;
      FUN_0041b830((undefined4 *)&stack0xffffff44);
      ppuVar14 = &PTR_FUN_004ab310;
      iVar5 = 0;
      pcStack_8._0_1_ = 2;
      FUN_00476970(&uStack_b0);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,3);
      FUN_00462440((undefined4 *)&stack0xffffff64);
      pcStack_8 = (code *)0xffffffff;
      FUN_00462980((void *)((int)this + 0xa4),0x4b37c0,0,0,0,0,(int)ppuVar14,iVar5);
      (**(code **)(*piVar13 + 0x7c))();
LAB_00461c30:
      (**(code **)(*(int *)this + 400))();
    }
    else if (iVar5 < 0) {
      cVar4 = (**(code **)(*param_1 + 0x1c))();
      if ((cVar4 == '\0') || ((char)param_1[8] != '\0')) {
        puStack_4 = &stack0xffffff60;
        pppuStack_a8 = (undefined ***)0x461c30;
        (**(code **)(*piVar13 + 0x7c))();
        goto LAB_00461c30;
      }
      *(int *)((int)this + 0xd0) = -1 - param_1[4];
      puStack_4 = &stack0xffffff60;
      pppuStack_a8 = (undefined ***)0x461c06;
      (**(code **)(*piVar13 + 0x7c))();
      pppuStack_a8 = (undefined ***)0x461c10;
      (**(code **)(*(int *)this + 0x194))();
    }
  }
  (**(code **)(*piVar13 + 0xa8))();
  iVar5 = (**(code **)*piVar13)();
LAB_00462420:
  ExceptionList = pvStack_10;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

