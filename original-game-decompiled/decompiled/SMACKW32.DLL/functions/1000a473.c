/* SMACKW32.DLL 1000a473 FUN_1000a473 | reconstructed */

undefined8 __fastcall
FUN_1000a473(undefined4 param_1,int param_2,undefined8 *param_3,int param_4,uint *param_5,
            int param_6,uint param_7,uint param_8,int param_9)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint local_40;
  
  uVar6 = param_7 >> 2;
  local_40 = param_8;
  uVar5 = uVar6;
  if (DAT_10015370 < 2) {
    iVar7 = param_2;
    if (DAT_10015370 != 1) {
      uVar8 = FUN_10012aae();
      iVar7 = (int)((ulonglong)uVar8 >> 0x20);
      if (1 < (uint)uVar8) goto joined_r0x1000a563;
    }
    do {
      for (; uVar4 = param_7 & 3, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar4 = *param_5;
        param_5 = param_5 + 1;
        uVar1 = *(undefined2 *)(param_9 + (uVar4 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_9 + (uVar4 >> 8 & 0xff) * 2);
        *(uint *)param_3 = CONCAT22(uVar1,uVar1);
        *(uint *)((int)param_3 + 4) = CONCAT22(uVar2,uVar2);
        uVar1 = *(undefined2 *)(param_9 + (uVar4 >> 0x10 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_9 + (uVar4 >> 0x18) * 2);
        param_8 = 0;
        *(uint *)(param_3 + 1) = CONCAT22(uVar1,uVar1);
        *(uint *)((int)param_3 + 0xc) = CONCAT22(uVar2,uVar2);
        param_3 = param_3 + 2;
        iVar7 = 0;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),(char)*param_5);
        uVar1 = *(undefined2 *)(param_9 + iVar7 * 2);
        param_8 = CONCAT22((short)(param_8 >> 0x10),uVar1);
        param_5 = (uint *)((int)param_5 + 1);
        *(uint *)param_3 = CONCAT22(uVar1,uVar1);
        param_3 = (undefined8 *)((int)param_3 + 4);
      }
      param_3 = (undefined8 *)((int)param_3 + param_4);
      param_5 = (uint *)((int)param_5 + param_6);
      local_40 = local_40 - 1;
      uVar5 = uVar6;
    } while (local_40 != 0);
  }
  else {
joined_r0x1000a563:
    do {
      for (; uVar4 = param_7 & 3, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar4 = *param_5;
        param_5 = param_5 + 1;
        uVar1 = *(undefined2 *)(param_9 + (uVar4 >> 8 & 0xff) * 2);
        param_8 = uVar4 >> 0x10;
        uVar2 = *(undefined2 *)(param_9 + (uVar4 & 0xff) * 2);
        uVar3 = *(undefined2 *)(param_9 + (uVar4 >> 0x18) * 2);
        *param_3 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar1 = *(undefined2 *)(param_9 + (uVar4 >> 0x10 & 0xff) * 2);
        param_3[1] = CONCAT44(CONCAT22(uVar3,uVar3),CONCAT22(uVar1,uVar1));
        param_3 = param_3 + 2;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar1 = *(undefined2 *)(param_9 + (uint)(byte)*param_5 * 2);
        param_8 = CONCAT22((short)(param_8 >> 0x10),uVar1);
        param_5 = (uint *)((int)param_5 + 1);
        *(uint *)param_3 = CONCAT22(uVar1,uVar1);
        param_3 = (undefined8 *)((int)param_3 + 4);
      }
      param_3 = (undefined8 *)((int)param_3 + param_4);
      param_5 = (uint *)((int)param_5 + param_6);
      local_40 = local_40 - 1;
      uVar5 = uVar6;
    } while (local_40 != 0);
  }
  return CONCAT44(param_2,param_8);
}

