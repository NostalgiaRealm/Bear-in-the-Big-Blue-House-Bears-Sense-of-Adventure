/* BEAR.EXE 00466430 FUN_00466430 | reconstructed */

void __thiscall
FUN_00466430(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 in_stack_0000002c;
  undefined1 in_stack_00000030;
  undefined1 in_stack_00000031;
  undefined **ppuStack00000034;
  ushort *local_10;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004adb76;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar4 = *(int *)((int)this + 8);
  puVar3 = (ushort *)0x0;
  iVar2 = *(int *)((int)this + 4) + 1;
  local_4 = 0;
  if (iVar4 < iVar2) {
    if (iVar4 == 0) {
      FUN_00465540((int)this);
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 8) = 1;
      local_10 = FUN_00473000(0x48,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4._0_1_ = 1;
      if (local_10 == (ushort *)0x0) {
        local_4 = (uint)local_4._1_3_ << 8;
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      else {
        local_10[0] = 1;
        local_10[1] = 0;
        FUN_0049d440(local_10 + 2,0x44,1,FUN_00462380);
        local_4 = (uint)local_4._1_3_ << 8;
        *(ushort **)((int)this + 0xc) = local_10 + 2;
      }
    }
    else {
      *(int *)((int)this + 8) = iVar4 * 2;
      if (iVar4 * 2 < iVar2) {
        *(int *)((int)this + 8) = iVar2;
      }
      iVar4 = *(int *)((int)this + 8);
      puVar1 = *(undefined4 **)((int)this + 0xc);
      local_10 = FUN_00473000(iVar4 * 0x44 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4._0_1_ = 2;
      if (local_10 != (ushort *)0x0) {
        puVar3 = local_10 + 2;
        *(int *)local_10 = iVar4;
        FUN_0049d440(puVar3,0x44,iVar4,FUN_00462380);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar3;
      if ((0 < *(int *)((int)this + 4)) && (iVar4 = 0, 0 < *(int *)((int)this + 4))) {
        iVar2 = 0;
        do {
          FUN_00462410((void *)(iVar2 + *(int *)((int)this + 0xc)),(int)puVar1 + iVar2);
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + 0x44;
        } while (iVar4 < *(int *)((int)this + 4));
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(3);
      }
    }
  }
  else {
    *(int *)((int)this + 4) = iVar2;
    local_10 = this;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + -0x44 + *(int *)((int)this + 4) * 0x44);
  iVar4 = *(int *)((int)this + 0xc) + -0x44 + *(int *)((int)this + 4) * 0x44;
  (**(code **)(iVar2 + 8))();
  (**(code **)(iVar2 + 0x10))(&param_1);
  *(undefined4 *)(iVar4 + 4) = param_1;
  *(undefined4 *)(iVar4 + 8) = param_2;
  *(undefined4 *)(iVar4 + 0xc) = param_3;
  *(undefined4 *)(iVar4 + 0x10) = param_4;
  *(undefined4 *)(iVar4 + 0x18) = param_6;
  *(undefined4 *)(iVar4 + 0x1c) = param_7;
  FUN_0047a310((void *)(iVar4 + 0x20),(int)&stack0x00000020);
  *(undefined4 *)(iVar4 + 0x2c) = in_stack_0000002c;
  *(undefined1 *)(iVar4 + 0x30) = in_stack_00000030;
  *(undefined1 *)(iVar4 + 0x31) = in_stack_00000031;
  FUN_00462670((void *)(iVar4 + 0x34),(int)&stack0x00000034);
  pcStack_8 = (code *)0x5;
  ppuStack00000034 = &PTR_FUN_004b1238;
  FUN_00465540((int)&stack0x00000034);
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,4);
  FUN_0047a240((undefined4 *)&stack0x00000020);
  *unaff_FS_OFFSET = local_10;
  return;
}

