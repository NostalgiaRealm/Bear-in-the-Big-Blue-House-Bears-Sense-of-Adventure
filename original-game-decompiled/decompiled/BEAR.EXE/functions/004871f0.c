/* BEAR.EXE 004871f0 FUN_004871f0 | reconstructed */

void __thiscall FUN_004871f0(void *this)

{
  void *pvVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004b000e;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  iVar5 = *(int *)((int)this + 8);
  puVar4 = (ushort *)0x0;
  iVar2 = *(int *)((int)this + 4) + 1;
  local_4 = 0;
  if (iVar5 < iVar2) {
    if (iVar5 == 0) {
      FUN_00487370((int)this);
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 8) = 1;
      puVar4 = FUN_00473000(0x18,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4._0_1_ = 1;
      if (puVar4 == (ushort *)0x0) {
        local_4 = (uint)local_4._1_3_ << 8;
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      else {
        puVar4[0] = 1;
        puVar4[1] = 0;
        FUN_0049d440(puVar4 + 2,0x14,1,FUN_00486c40);
        local_4 = (uint)local_4._1_3_ << 8;
        *(ushort **)((int)this + 0xc) = puVar4 + 2;
      }
    }
    else {
      *(int *)((int)this + 8) = iVar5 * 2;
      if (iVar5 * 2 < iVar2) {
        *(int *)((int)this + 8) = iVar2;
      }
      iVar5 = *(int *)((int)this + 8);
      pvVar1 = *(void **)((int)this + 0xc);
      puVar3 = FUN_00473000(iVar5 * 0x14 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4._0_1_ = 2;
      if (puVar3 != (ushort *)0x0) {
        puVar4 = puVar3 + 2;
        *(int *)puVar3 = iVar5;
        FUN_0049d440(puVar4,0x14,iVar5,FUN_00486c40);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar4;
      if ((0 < *(int *)((int)this + 4)) && (iVar5 = 0, 0 < *(int *)((int)this + 4))) {
        iVar2 = 0;
        do {
          FUN_00485a50((void *)(*(int *)((int)this + 0xc) + iVar2),(int)pvVar1 + iVar2);
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + 0x14;
        } while (iVar5 < *(int *)((int)this + 4));
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
      if (pvVar1 != (void *)0x0) {
        FUN_00460910(pvVar1,3);
      }
    }
  }
  else {
    *(int *)((int)this + 4) = iVar2;
  }
  pvVar1 = (void *)(*(int *)((int)this + 0xc) + -0x14 + *(int *)((int)this + 4) * 0x14);
  FUN_0047a310(pvVar1,(int)&stack0x00000004);
  local_4 = 0xffffffff;
  *(undefined4 *)((int)pvVar1 + 0xc) = in_stack_00000010;
  *(undefined4 *)((int)pvVar1 + 0x10) = in_stack_00000014;
  FUN_0047a240((undefined4 *)&stack0x00000004);
  *unaff_FS_OFFSET = local_c;
  return;
}

