/* SMACKW32.DLL 10009fd7 FUN_10009fd7 | reconstructed */

void __cdecl
FUN_10009fd7(uint *param_1,int param_2,int *param_3,int param_4,uint param_5,int param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  int local_40;
  
  local_40 = param_6;
  if ((DAT_10015370 < 2) && ((DAT_10015370 == 1 || (uVar4 = FUN_10012aae(), uVar4 < 2)))) {
    uVar4 = param_5 >> 2;
    do {
      for (; uVar5 = param_5 & 3, uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar3 = *param_3;
        param_3 = param_3 + 1;
        uVar5 = (uint)CONCAT12((char)((uint)iVar3 >> 0x18),(ushort)((uint)iVar3 >> 8) >> 8);
        uVar6 = (uint)CONCAT12((char)((uint)iVar3 >> 8),(ushort)((uint)(iVar3 << 0x10) >> 8) >> 8);
        *param_1 = uVar6 << 8 | uVar6;
        param_1[1] = uVar5 << 8 | uVar5;
        param_1 = param_1 + 2;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        iVar3 = *param_3;
        param_3 = (int *)((int)param_3 + 1);
        *(ushort *)param_1 = CONCAT11((char)iVar3,(char)iVar3);
        param_1 = (uint *)((int)param_1 + 2);
      }
      param_1 = (uint *)((int)param_1 + param_2);
      param_3 = (int *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
      uVar4 = param_5 >> 2;
    } while (local_40 != 0);
  }
  else {
    do {
      for (uVar4 = param_5 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar1 = *(undefined8 *)param_3;
        uVar2 = *(undefined8 *)(param_3 + 2);
        param_3 = param_3 + 4;
        uVar9 = (undefined1)((ulonglong)uVar1 >> 0x18);
        uVar8 = (undefined1)((ulonglong)uVar1 >> 0x10);
        uVar7 = (undefined1)((ulonglong)uVar1 >> 8);
        uVar10 = (undefined1)((ulonglong)uVar1 >> 0x20);
        uVar11 = (undefined1)((ulonglong)uVar1 >> 0x28);
        uVar12 = (undefined1)((ulonglong)uVar1 >> 0x30);
        uVar13 = (undefined1)((ulonglong)uVar1 >> 0x38);
        uVar16 = (undefined1)((ulonglong)uVar2 >> 0x18);
        uVar15 = (undefined1)((ulonglong)uVar2 >> 0x10);
        uVar14 = (undefined1)((ulonglong)uVar2 >> 8);
        uVar17 = (undefined1)((ulonglong)uVar2 >> 0x20);
        uVar18 = (undefined1)((ulonglong)uVar2 >> 0x28);
        uVar19 = (undefined1)((ulonglong)uVar2 >> 0x30);
        uVar20 = (undefined1)((ulonglong)uVar2 >> 0x38);
        *(ulonglong *)param_1 =
             CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar9,uVar9),uVar8),uVar8),uVar7)
                               ,uVar7),CONCAT11((char)uVar1,(char)uVar1));
        *(ulonglong *)(param_1 + 2) =
             CONCAT17(uVar13,CONCAT16(uVar13,CONCAT15(uVar12,CONCAT14(uVar12,CONCAT13(uVar11,
                                                  CONCAT12(uVar11,CONCAT11(uVar10,uVar10)))))));
        *(ulonglong *)(param_1 + 4) =
             CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar16,uVar16),uVar15),uVar15),
                                        uVar14),uVar14),CONCAT11((char)uVar2,(char)uVar2));
        *(ulonglong *)(param_1 + 6) =
             CONCAT17(uVar20,CONCAT16(uVar20,CONCAT15(uVar19,CONCAT14(uVar19,CONCAT13(uVar18,
                                                  CONCAT12(uVar18,CONCAT11(uVar17,uVar17)))))));
        param_1 = param_1 + 8;
      }
      for (uVar4 = param_5 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar3 = *param_3;
        param_3 = (int *)((int)param_3 + 1);
        *(ushort *)param_1 = CONCAT11((char)iVar3,(char)iVar3);
        param_1 = (uint *)((int)param_1 + 2);
      }
      param_1 = (uint *)((int)param_1 + param_2);
      param_3 = (int *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  return;
}

