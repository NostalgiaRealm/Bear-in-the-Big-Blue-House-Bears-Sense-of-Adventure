/* Tibere.exe 00468d20 FUN_00468d20 | reconstructed */

void __thiscall
FUN_00468d20(void *this,undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a845e;
  pvStack_c = ExceptionList;
  iVar4 = *(int *)((int)this + 8);
  puVar5 = (ushort *)0x0;
  iVar3 = *(int *)((int)this + 4) + 1;
  local_4 = 0;
  if (iVar4 < iVar3) {
    if (iVar4 == 0) {
      ExceptionList = &pvStack_c;
      FUN_00463380((int)this);
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 8) = 1;
      local_10 = FUN_0046f980(0x1c,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4._0_1_ = 1;
      if (local_10 == (ushort *)0x0) {
        local_4 = (uint)local_4._1_3_ << 8;
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      else {
        local_10[0] = 1;
        local_10[1] = 0;
        FUN_004991e0(local_10 + 2,0x18,1,FUN_00468f00);
        local_4 = (uint)local_4._1_3_ << 8;
        *(ushort **)((int)this + 0xc) = local_10 + 2;
      }
    }
    else {
      ExceptionList = &pvStack_c;
      *(int *)((int)this + 8) = iVar4 * 2;
      if (iVar4 * 2 < iVar3) {
        *(int *)((int)this + 8) = iVar3;
      }
      iVar4 = *(int *)((int)this + 8);
      puVar2 = *(undefined4 **)((int)this + 0xc);
      local_10 = FUN_0046f980(iVar4 * 0x18 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0)
      ;
      local_4._0_1_ = 2;
      if (local_10 != (ushort *)0x0) {
        puVar5 = local_10 + 2;
        *(int *)local_10 = iVar4;
        FUN_004991e0(puVar5,0x18,iVar4,FUN_00468f00);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar5;
      if ((0 < *(int *)((int)this + 4)) && (iVar4 = 0, 0 < *(int *)((int)this + 4))) {
        iVar3 = 0;
        do {
          FUN_00468f20((void *)(iVar3 + *(int *)((int)this + 0xc)),iVar3 + (int)puVar2);
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x18;
        } while (iVar4 < *(int *)((int)this + 4));
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(3);
      }
    }
  }
  else {
    ExceptionList = &pvStack_c;
    *(int *)((int)this + 4) = iVar3;
    local_10 = this;
  }
  iVar4 = *(int *)((int)this + 4) + -1;
  if (param_7 < iVar4) {
    iVar3 = iVar4 * 0x18;
    local_10 = (ushort *)(iVar4 - param_7);
    do {
      piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar3);
      (**(code **)(*(int *)(*(int *)((int)this + 0xc) + iVar3) + 8))();
      (**(code **)(*piVar1 + 0x10))(piVar1 + -6);
      iVar3 = iVar3 + -0x18;
      piVar1[2] = piVar1[-4];
      piVar1[3] = piVar1[-3];
      piVar1[4] = piVar1[-2];
      local_10 = (ushort *)((int)local_10 + -1);
      piVar1[5] = piVar1[-1];
    } while (local_10 != (ushort *)0x0);
    local_10 = (ushort *)0x0;
  }
  piVar1 = (int *)(*(int *)((int)this + 0xc) + param_7 * 0x18);
  (**(code **)(*piVar1 + 8))();
  (**(code **)(*piVar1 + 0x10))(&param_1);
  piVar1[2] = param_2;
  piVar1[3] = param_3;
  piVar1[4] = param_4;
  piVar1[5] = param_5;
  ExceptionList = local_10;
  return;
}

