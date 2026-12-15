/* SMACKW32.DLL 1000a249 FUN_1000a249 | reconstructed */

void __cdecl
FUN_1000a249(undefined8 *param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
            int param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int local_40;
  
  iVar4 = -(param_5 * 4 + param_2 * -2);
  local_40 = param_6;
  if ((DAT_10015370 < 2) &&
     ((DAT_10015370 == 1 || (uVar5 = FUN_10012aae(), param_2 = extraout_ECX, uVar5 < 2)))) {
    uVar5 = param_5 >> 2;
    do {
      for (; uVar3 = param_5 & 3, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar3 = *param_3;
        param_3 = param_3 + 1;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 8 & 0xff) * 2);
        uVar7 = CONCAT22(uVar2,uVar2);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)param_1 = uVar6;
        *(undefined4 *)((int)param_1 + 4) = uVar7;
        *(undefined4 *)(param_2 + (int)param_1) = uVar6;
        *(undefined4 *)(param_2 + 4 + (int)param_1) = uVar7;
        puVar8 = param_1 + 1;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 0x10 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 0x18) * 2);
        uVar7 = CONCAT22(uVar2,uVar2);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)puVar8 = uVar6;
        *(undefined4 *)((int)param_1 + 0xc) = uVar7;
        *(undefined4 *)(param_2 + (int)puVar8) = uVar6;
        *(undefined4 *)(param_2 + 4 + (int)puVar8) = uVar7;
        param_1 = param_1 + 2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *(undefined2 *)(param_7 + (uint)(byte)*param_3 * 2);
        param_3 = (uint *)((int)param_3 + 1);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)param_1 = uVar6;
        *(undefined4 *)(param_2 + (int)param_1) = uVar6;
        param_1 = (undefined8 *)((int)param_1 + 4);
      }
      param_1 = (undefined8 *)((int)param_1 + iVar4);
      param_3 = (uint *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
      uVar5 = param_5 >> 2;
    } while (local_40 != 0);
  }
  else {
    uVar5 = param_5 >> 3;
    do {
      for (; uVar3 = param_5 & 7, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar3 = *param_3;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 8 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 & 0xff) * 2);
        uVar9 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 0x18) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 0x10 & 0xff) * 2);
        uVar10 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar3 = param_3[1];
        param_3 = param_3 + 2;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 8 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 & 0xff) * 2);
        uVar11 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 0x18) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 0x10 & 0xff) * 2);
        uVar12 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        *param_1 = uVar9;
        param_1[1] = uVar10;
        param_1[2] = uVar11;
        param_1[3] = uVar12;
        *(undefined8 *)(param_2 + (int)param_1) = uVar9;
        *(undefined8 *)(param_2 + 8 + (int)param_1) = uVar10;
        *(undefined8 *)(param_2 + 0x10 + (int)param_1) = uVar11;
        *(undefined8 *)(param_2 + 0x18 + (int)param_1) = uVar12;
        param_1 = param_1 + 4;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *(undefined2 *)(param_7 + (uint)(byte)*param_3 * 2);
        param_3 = (uint *)((int)param_3 + 1);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)param_1 = uVar6;
        *(undefined4 *)(param_2 + (int)param_1) = uVar6;
        param_1 = (undefined8 *)((int)param_1 + 4);
      }
      param_1 = (undefined8 *)((int)param_1 + iVar4);
      param_3 = (uint *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
      uVar5 = param_5 >> 3;
    } while (local_40 != 0);
  }
  return;
}

