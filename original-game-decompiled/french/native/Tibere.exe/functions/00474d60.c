/* Tibere.exe 00474d60 FUN_00474d60 | reconstructed */

void __thiscall FUN_00474d60(void *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_0000001c;
  ushort *local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a9336;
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
        FUN_004991e0(local_10 + 2,0x18,1,FUN_00474f50);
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
        FUN_004991e0(puVar5,0x18,iVar4,FUN_00474f50);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar5;
      if ((0 < *(int *)((int)this + 4)) && (iVar4 = 0, 0 < *(int *)((int)this + 4))) {
        iVar3 = 0;
        do {
          FUN_00475080((void *)(iVar3 + *(int *)((int)this + 0xc)),iVar3 + (int)puVar2);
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
  if (in_stack_0000001c < iVar4) {
    iVar3 = iVar4 * 0x18;
    local_10 = (ushort *)(iVar4 - in_stack_0000001c);
    do {
      piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar3);
      (**(code **)(*(int *)(*(int *)((int)this + 0xc) + iVar3) + 8))();
      (**(code **)(*piVar1 + 0x10))(piVar1 + -6);
      FUN_00476b20(piVar1 + 1,(int)(piVar1 + -5));
      iVar3 = iVar3 + -0x18;
      piVar1[4] = piVar1[-2];
      piVar1[5] = piVar1[-1];
      local_10 = (ushort *)((int)local_10 + -1);
    } while (local_10 != (ushort *)0x0);
    local_10 = (ushort *)0x0;
  }
  piVar1 = (int *)(*(int *)((int)this + 0xc) + in_stack_0000001c * 0x18);
  (**(code **)(*(int *)(*(int *)((int)this + 0xc) + in_stack_0000001c * 0x18) + 8))();
  (**(code **)(*piVar1 + 0x10))(&stack0x00000004);
  FUN_00476b20(piVar1 + 1,(int)&stack0x00000004);
  piVar1[4] = in_stack_00000010;
  piVar1[5] = in_stack_00000014;
  pcStack_8 = (code *)0x3;
  FUN_00476a80((undefined4 *)&stack0x00000004);
  ExceptionList = local_10;
  return;
}

