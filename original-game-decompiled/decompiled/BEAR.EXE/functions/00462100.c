/* BEAR.EXE 00462100 FUN_00462100 | reconstructed */

void __thiscall
FUN_00462100(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 in_stack_00000030;
  undefined1 in_stack_00000034;
  undefined1 in_stack_00000035;
  int in_stack_00000048;
  int local_10;
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ad5ae;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  iVar5 = *(int *)((int)this + 8);
  puVar6 = (ushort *)0x0;
  iVar3 = *(int *)((int)this + 4) + 1;
  local_4 = 0;
  if (iVar5 < iVar3) {
    if (iVar5 == 0) {
      FUN_00465540((int)this);
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 8) = 1;
      puVar6 = FUN_00473000(0x48,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4._0_1_ = 1;
      if (puVar6 == (ushort *)0x0) {
        local_4 = (uint)local_4._1_3_ << 8;
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      else {
        puVar6[0] = 1;
        puVar6[1] = 0;
        FUN_0049d440(puVar6 + 2,0x44,1,FUN_00462380);
        local_4 = (uint)local_4._1_3_ << 8;
        *(ushort **)((int)this + 0xc) = puVar6 + 2;
      }
    }
    else {
      *(int *)((int)this + 8) = iVar5 * 2;
      if (iVar5 * 2 < iVar3) {
        *(int *)((int)this + 8) = iVar3;
      }
      iVar5 = *(int *)((int)this + 8);
      puVar2 = *(undefined4 **)((int)this + 0xc);
      puVar4 = FUN_00473000(iVar5 * 0x44 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4._0_1_ = 2;
      if (puVar4 != (ushort *)0x0) {
        puVar6 = puVar4 + 2;
        *(int *)puVar4 = iVar5;
        FUN_0049d440(puVar6,0x44,iVar5,FUN_00462380);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar6;
      if ((0 < *(int *)((int)this + 4)) && (iVar5 = 0, 0 < *(int *)((int)this + 4))) {
        iVar3 = 0;
        do {
          FUN_00462410((void *)(iVar3 + *(int *)((int)this + 0xc)),(int)puVar2 + iVar3);
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 0x44;
        } while (iVar5 < *(int *)((int)this + 4));
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(3);
      }
    }
  }
  else {
    *(int *)((int)this + 4) = iVar3;
  }
  local_10 = *(int *)((int)this + 4) + -1;
  if (in_stack_00000048 < local_10) {
    iVar5 = local_10 * 0x44;
    local_10 = local_10 - in_stack_00000048;
    do {
      pvVar1 = (void *)(iVar5 + *(int *)((int)this + 0xc));
      FUN_00401240(pvVar1,(int)pvVar1 + -0x44);
      *(undefined4 *)((int)pvVar1 + 4) = *(undefined4 *)((int)pvVar1 + -0x40);
      *(undefined4 *)((int)pvVar1 + 8) = *(undefined4 *)((int)pvVar1 + -0x3c);
      *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)pvVar1 + -0x38);
      *(undefined4 *)((int)pvVar1 + 0x10) = *(undefined4 *)((int)pvVar1 + -0x34);
      *(undefined4 *)((int)pvVar1 + 0x18) = *(undefined4 *)((int)pvVar1 + -0x2c);
      *(undefined4 *)((int)pvVar1 + 0x1c) = *(undefined4 *)((int)pvVar1 + -0x28);
      FUN_0047a310((void *)((int)pvVar1 + 0x20),(int)pvVar1 + -0x24);
      *(undefined4 *)((int)pvVar1 + 0x2c) = *(undefined4 *)((int)pvVar1 + -0x18);
      *(undefined1 *)((int)pvVar1 + 0x30) = *(undefined1 *)((int)pvVar1 + -0x14);
      *(undefined1 *)((int)pvVar1 + 0x31) = *(undefined1 *)((int)pvVar1 + -0x13);
      FUN_00462670((void *)((int)pvVar1 + 0x34),(int)pvVar1 + -0x10);
      iVar5 = iVar5 + -0x44;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  pvVar1 = (void *)(*(int *)((int)this + 0xc) + in_stack_00000048 * 0x44);
  FUN_00401240(pvVar1,&param_1);
  *(undefined4 *)((int)pvVar1 + 4) = param_2;
  *(undefined4 *)((int)pvVar1 + 8) = param_3;
  *(undefined4 *)((int)pvVar1 + 0xc) = param_4;
  *(undefined4 *)((int)pvVar1 + 0x10) = param_5;
  FUN_00462360((void *)((int)pvVar1 + 0x14),(int)&stack0x00000018);
  FUN_0047a310((void *)((int)pvVar1 + 0x20),(int)&stack0x00000024);
  *(undefined4 *)((int)pvVar1 + 0x2c) = in_stack_00000030;
  *(undefined1 *)((int)pvVar1 + 0x30) = in_stack_00000034;
  *(undefined1 *)((int)pvVar1 + 0x31) = in_stack_00000035;
  FUN_00462670((void *)((int)pvVar1 + 0x34),(int)&stack0x00000038);
  local_4 = 0xffffffff;
  FUN_004018b0(&param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

