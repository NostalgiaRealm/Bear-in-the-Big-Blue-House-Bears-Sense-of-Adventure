/* BEAR.EXE 004747c0 FUN_004747c0 | reconstructed */

void __thiscall FUN_004747c0(void *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  int in_stack_0000001c;
  ushort *local_10;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004aeb66;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar3 = *(int *)((int)this + 8);
  puVar5 = (ushort *)0x0;
  iVar2 = *(int *)((int)this + 4) + 1;
  local_4 = 0;
  if (iVar3 < iVar2) {
    if (iVar3 == 0) {
      FUN_00465540((int)this);
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 8) = 1;
      local_10 = FUN_00473000(0x1c,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4._0_1_ = 1;
      if (local_10 == (ushort *)0x0) {
        local_4 = (uint)local_4._1_3_ << 8;
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      else {
        local_10[0] = 1;
        local_10[1] = 0;
        FUN_0049d440(local_10 + 2,0x18,1,FUN_004749c0);
        local_4 = (uint)local_4._1_3_ << 8;
        *(ushort **)((int)this + 0xc) = local_10 + 2;
      }
    }
    else {
      *(int *)((int)this + 8) = iVar3 * 2;
      if (iVar3 * 2 < iVar2) {
        *(int *)((int)this + 8) = iVar2;
      }
      iVar3 = *(int *)((int)this + 8);
      puVar1 = *(undefined4 **)((int)this + 0xc);
      local_10 = FUN_00473000(iVar3 * 0x18 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4._0_1_ = 2;
      if (local_10 != (ushort *)0x0) {
        puVar5 = local_10 + 2;
        *(int *)local_10 = iVar3;
        FUN_0049d440(puVar5,0x18,iVar3,FUN_004749c0);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar5;
      if ((0 < *(int *)((int)this + 4)) && (iVar3 = 0, 0 < *(int *)((int)this + 4))) {
        iVar2 = 0;
        do {
          FUN_00474b00((void *)(iVar2 + *(int *)((int)this + 0xc)),(int)puVar1 + iVar2);
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x18;
        } while (iVar3 < *(int *)((int)this + 4));
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(3);
      }
    }
  }
  else {
    *(int *)((int)this + 4) = iVar2;
  }
  iVar3 = *(int *)((int)this + 4) + -1;
  if (in_stack_0000001c < iVar3) {
    iVar2 = iVar3 * 0x18;
    local_10 = (ushort *)(iVar3 - in_stack_0000001c);
    do {
      piVar4 = (int *)(iVar2 + *(int *)((int)this + 0xc));
      iVar3 = *piVar4;
      (**(code **)(iVar3 + 8))();
      (**(code **)(iVar3 + 0x10))(piVar4 + -6);
      FUN_0047a310(piVar4 + 1,(int)(piVar4 + -5));
      piVar4[4] = piVar4[-2];
      piVar4[5] = piVar4[-1];
      iVar2 = iVar2 + -0x18;
      local_10 = (ushort *)((int)local_10 + -1);
    } while (local_10 != (ushort *)0x0);
    local_10 = (ushort *)0x0;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + in_stack_0000001c * 0x18);
  iVar3 = *(int *)((int)this + 0xc) + in_stack_0000001c * 0x18;
  (**(code **)(iVar2 + 8))();
  (**(code **)(iVar2 + 0x10))(&stack0x00000004);
  FUN_0047a310((void *)(iVar3 + 4),(int)&stack0x00000004);
  *(undefined4 *)(iVar3 + 0x10) = in_stack_00000010;
  *(undefined4 *)(iVar3 + 0x14) = in_stack_00000014;
  pcStack_8 = (code *)0x3;
  FUN_0047a240((undefined4 *)&stack0x00000004);
  *unaff_FS_OFFSET = local_10;
  return;
}

