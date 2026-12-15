/* BEAR.EXE 004624f0 FUN_004624f0 | reconstructed */

undefined4 * __thiscall FUN_004624f0(void *this,int param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  int local_18;
  undefined4 local_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  pcStack_8 = FUN_004ad609;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *(undefined ***)this = &PTR_FUN_004b5448;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_004b1000;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  local_4 = 1;
  uStack_3 = 0;
  FUN_0047a1e0((void *)((int)this + 0x20),param_1 + 0x20);
  local_4 = 2;
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0x30);
  *(undefined1 *)((int)this + 0x31) = *(undefined1 *)(param_1 + 0x31);
  *(undefined ***)((int)this + 0x34) = &PTR_FUN_004b1238;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 != 0) {
    *(int *)((int)this + 0x38) = iVar4;
    *(int *)((int)this + 0x3c) = iVar4;
    if (0 < iVar4) {
      puVar2 = FUN_00473000(iVar4 * 0x14 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4 = 3;
      if (puVar2 == (ushort *)0x0) {
        puVar3 = (ushort *)0x0;
      }
      else {
        puVar3 = puVar2 + 2;
        *(int *)puVar2 = iVar4;
        FUN_0049d440(puVar3,0x14,iVar4,FUN_00460ea0);
      }
      *(ushort **)((int)this + 0x40) = puVar3;
    }
  }
  local_4 = 2;
  iVar4 = 0;
  local_18 = 0;
  if (0 < *(int *)((int)this + 0x38)) {
    do {
      piVar5 = (int *)(iVar4 + *(int *)((int)this + 0x40));
      iVar6 = iVar4 + *(int *)(param_1 + 0x40);
      iVar1 = *piVar5;
      (**(code **)(iVar1 + 8))();
      (**(code **)(iVar1 + 0x10))(iVar6);
      piVar5[1] = *(int *)(iVar6 + 4);
      FUN_0047a310(piVar5 + 2,iVar6 + 8);
      local_18 = local_18 + 1;
      iVar4 = iVar4 + 0x14;
    } while (local_18 < *(int *)((int)this + 0x38));
  }
  *(undefined ***)((int)this + 0x34) = &PTR_FUN_004b97a4;
  *(undefined ***)this = &PTR_FUN_004b9778;
  *unaff_FS_OFFSET = local_c;
  return this;
}

