/* SMACKW32.DLL 10009e88 FUN_10009e88 | reconstructed */

undefined8 __fastcall
FUN_10009e88(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4,int *param_5,
            int param_6,uint param_7,int param_8)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar12;
  undefined8 uVar14;
  undefined8 uVar15;
  int local_40;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar13;
  
  uVar3 = param_4 * 2 + param_7 * -2;
  local_40 = param_8;
  uVar6 = uVar3;
  if ((DAT_10015370 < 2) && ((DAT_10015370 == 1 || (uVar4 = FUN_10012aae(), uVar4 < 2)))) {
    uVar5 = param_7 >> 2;
    uVar4 = uVar5;
    uVar6 = uVar5;
    do {
      for (; uVar7 = param_7 & 3, uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar1 = *param_5;
        param_5 = param_5 + 1;
        uVar7 = (uint)CONCAT12((char)((uint)iVar1 >> 0x18),(ushort)((uint)iVar1 >> 8) >> 8);
        uVar6 = (uint)CONCAT12((char)((uint)iVar1 >> 8),(ushort)((uint)(iVar1 << 0x10) >> 8) >> 8);
        uVar7 = uVar7 << 8 | uVar7;
        uVar6 = uVar6 << 8 | uVar6;
        *param_3 = uVar6;
        param_3[1] = uVar7;
        *(uint *)(param_4 + (int)param_3) = uVar6;
        *(uint *)(param_4 + 4 + (int)param_3) = uVar7;
        param_3 = param_3 + 2;
      }
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar2 = CONCAT11((char)*param_5,(char)*param_5);
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),uVar2);
        param_5 = (int *)((int)param_5 + 1);
        *(undefined2 *)param_3 = uVar2;
        *(undefined2 *)(param_4 + (int)param_3) = uVar2;
        param_3 = (uint *)((int)param_3 + 2);
      }
      param_3 = (uint *)((int)param_3 + uVar3);
      param_5 = (int *)((int)param_5 + param_6);
      local_40 = local_40 + -1;
      uVar4 = uVar5;
    } while (local_40 != 0);
  }
  else {
    do {
      for (uVar4 = param_7 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar12 = *(undefined8 *)param_5;
        uVar15 = *(undefined8 *)(param_5 + 2);
        param_5 = param_5 + 4;
        uVar11 = (undefined1)((ulonglong)uVar12 >> 0x18);
        uVar10 = (undefined1)((ulonglong)uVar12 >> 0x10);
        uVar9 = (undefined1)((ulonglong)uVar12 >> 8);
        uVar8 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar11,uVar11),uVar10),uVar10)
                                           ,uVar9),uVar9),CONCAT11((char)uVar12,(char)uVar12));
        uVar9 = (undefined1)((ulonglong)uVar12 >> 0x20);
        uVar10 = (undefined1)((ulonglong)uVar12 >> 0x28);
        uVar11 = (undefined1)((ulonglong)uVar12 >> 0x30);
        uVar13 = (undefined1)((ulonglong)uVar12 >> 0x38);
        uVar12 = CONCAT17(uVar13,CONCAT16(uVar13,CONCAT15(uVar11,CONCAT14(uVar11,CONCAT13(uVar10,
                                                  CONCAT12(uVar10,CONCAT11(uVar9,uVar9)))))));
        uVar11 = (undefined1)((ulonglong)uVar15 >> 0x18);
        uVar10 = (undefined1)((ulonglong)uVar15 >> 0x10);
        uVar9 = (undefined1)((ulonglong)uVar15 >> 8);
        uVar14 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar11,uVar11),uVar10),uVar10
                                                    ),uVar9),uVar9),
                          CONCAT11((char)uVar15,(char)uVar15));
        uVar9 = (undefined1)((ulonglong)uVar15 >> 0x20);
        uVar10 = (undefined1)((ulonglong)uVar15 >> 0x28);
        uVar11 = (undefined1)((ulonglong)uVar15 >> 0x30);
        uVar13 = (undefined1)((ulonglong)uVar15 >> 0x38);
        uVar15 = CONCAT17(uVar13,CONCAT16(uVar13,CONCAT15(uVar11,CONCAT14(uVar11,CONCAT13(uVar10,
                                                  CONCAT12(uVar10,CONCAT11(uVar9,uVar9)))))));
        *(undefined8 *)param_3 = uVar8;
        *(undefined8 *)(param_3 + 2) = uVar12;
        *(undefined8 *)(param_3 + 4) = uVar14;
        *(undefined8 *)(param_3 + 6) = uVar15;
        *(undefined8 *)(param_4 + (int)param_3) = uVar8;
        *(undefined8 *)(param_4 + 8 + (int)param_3) = uVar12;
        *(undefined8 *)(param_4 + 0x10 + (int)param_3) = uVar14;
        *(undefined8 *)(param_4 + 0x18 + (int)param_3) = uVar15;
        param_3 = param_3 + 8;
      }
      for (uVar4 = param_7 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar2 = CONCAT11((char)*param_5,(char)*param_5);
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),uVar2);
        param_5 = (int *)((int)param_5 + 1);
        *(undefined2 *)param_3 = uVar2;
        *(undefined2 *)(param_4 + (int)param_3) = uVar2;
        param_3 = (uint *)((int)param_3 + 2);
      }
      param_3 = (uint *)((int)param_3 + uVar3);
      param_5 = (int *)((int)param_5 + param_6);
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  return CONCAT44(param_2,uVar6);
}

