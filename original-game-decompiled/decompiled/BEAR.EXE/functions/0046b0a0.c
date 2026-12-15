/* BEAR.EXE 0046b0a0 FUN_0046b0a0 | reconstructed */

void __thiscall
FUN_0046b0a0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  undefined4 *unaff_FS_OFFSET;
  ushort *local_10;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ae15e;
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
        FUN_0049d440(local_10 + 2,0x18,1,FUN_0046b290);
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
        FUN_0049d440(puVar5,0x18,iVar3,FUN_0046b290);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar5;
      if ((0 < *(int *)((int)this + 4)) && (iVar3 = 0, 0 < *(int *)((int)this + 4))) {
        iVar2 = 0;
        do {
          FUN_0046b2b0((void *)(iVar2 + *(int *)((int)this + 0xc)),(int)puVar1 + iVar2);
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
  if (param_7 < iVar3) {
    iVar2 = iVar3 * 0x18;
    local_10 = (ushort *)(iVar3 - param_7);
    do {
      piVar4 = (int *)(iVar2 + *(int *)((int)this + 0xc));
      iVar3 = *piVar4;
      (**(code **)(iVar3 + 8))();
      (**(code **)(iVar3 + 0x10))(piVar4 + -6);
      piVar4[2] = piVar4[-4];
      piVar4[3] = piVar4[-3];
      piVar4[4] = piVar4[-2];
      iVar2 = iVar2 + -0x18;
      local_10 = (ushort *)((int)local_10 + -1);
      piVar4[5] = piVar4[-1];
    } while (local_10 != (ushort *)0x0);
    local_10 = (ushort *)0x0;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + param_7 * 0x18);
  iVar3 = *(int *)((int)this + 0xc) + param_7 * 0x18;
  (**(code **)(iVar2 + 8))();
  (**(code **)(iVar2 + 0x10))(&param_1);
  *(undefined4 *)(iVar3 + 8) = param_2;
  *(undefined4 *)(iVar3 + 0xc) = param_3;
  *(undefined4 *)(iVar3 + 0x10) = param_4;
  *(undefined4 *)(iVar3 + 0x14) = param_5;
  *unaff_FS_OFFSET = local_10;
  return;
}

