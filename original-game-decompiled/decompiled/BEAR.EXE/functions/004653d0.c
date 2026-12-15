/* BEAR.EXE 004653d0 FUN_004653d0 | reconstructed */

void __thiscall FUN_004653d0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ada5e;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  iVar5 = *(int *)((int)this + 8);
  puVar6 = (ushort *)0x0;
  iVar2 = *(int *)((int)this + 4) + 1;
  local_4 = 0;
  if (iVar5 < iVar2) {
    if (iVar5 == 0) {
      FUN_00465540((int)this);
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 8) = 1;
      puVar6 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4 = CONCAT31(local_4._1_3_,1);
      if (puVar6 == (ushort *)0x0) {
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      else {
        puVar6[0] = 1;
        puVar6[1] = 0;
        FUN_0049d440(puVar6 + 2,0xc,1,FUN_004022f0);
        *(ushort **)((int)this + 0xc) = puVar6 + 2;
      }
    }
    else {
      *(int *)((int)this + 8) = iVar5 * 2;
      if (iVar5 * 2 < iVar2) {
        *(int *)((int)this + 8) = iVar2;
      }
      iVar5 = *(int *)((int)this + 8);
      puVar1 = *(undefined4 **)((int)this + 0xc);
      puVar3 = FUN_00473000(iVar5 * 0xc + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4._0_1_ = 2;
      if (puVar3 != (ushort *)0x0) {
        puVar6 = puVar3 + 2;
        *(int *)puVar3 = iVar5;
        FUN_0049d440(puVar6,0xc,iVar5,FUN_004022f0);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar6;
      if ((0 < *(int *)((int)this + 4)) && (iVar5 = 0, 0 < *(int *)((int)this + 4))) {
        puVar4 = puVar1 + 2;
        do {
          iVar2 = *(int *)((int)this + 0xc) + (-8 - (int)puVar1);
          iVar5 = iVar5 + 1;
          *(undefined4 *)((int)puVar4 + iVar2 + 4) = puVar4[-1];
          *(undefined4 *)((int)puVar4 + iVar2 + 8) = *puVar4;
          puVar4 = puVar4 + 3;
        } while (iVar5 < *(int *)((int)this + 4));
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
  iVar5 = *(int *)((int)this + 0xc) + -0xc + *(int *)((int)this + 4) * 0xc;
  *(undefined4 *)(iVar5 + 8) = param_3;
  *(undefined4 *)(iVar5 + 4) = param_2;
  *unaff_FS_OFFSET = local_c;
  return;
}

