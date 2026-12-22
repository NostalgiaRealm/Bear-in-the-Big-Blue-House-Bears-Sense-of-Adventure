/* Tibere.exe 00462980 FUN_00462980 | reconstructed */

void __thiscall
FUN_00462980(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,int param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int in_stack_0000002c;
  undefined1 in_stack_00000030;
  undefined1 in_stack_00000031;
  undefined **ppuStack00000034;
  ushort *local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a7dc6;
  pvStack_c = ExceptionList;
  iVar5 = *(int *)((int)this + 8);
  puVar4 = (ushort *)0x0;
  iVar3 = *(int *)((int)this + 4) + 1;
  local_4 = 0;
  if (iVar5 < iVar3) {
    if (iVar5 == 0) {
      ExceptionList = &pvStack_c;
      FUN_00463380((int)this);
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 8) = 1;
      local_10 = FUN_0046f980(0x48,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4._0_1_ = 1;
      if (local_10 == (ushort *)0x0) {
        local_4 = (uint)local_4._1_3_ << 8;
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      else {
        local_10[0] = 1;
        local_10[1] = 0;
        FUN_004991e0(local_10 + 2,0x44,1,FUN_00462b80);
        local_4 = (uint)local_4._1_3_ << 8;
        *(ushort **)((int)this + 0xc) = local_10 + 2;
      }
    }
    else {
      ExceptionList = &pvStack_c;
      *(int *)((int)this + 8) = iVar5 * 2;
      if (iVar5 * 2 < iVar3) {
        *(int *)((int)this + 8) = iVar3;
      }
      iVar5 = *(int *)((int)this + 8);
      puVar2 = *(undefined4 **)((int)this + 0xc);
      local_10 = FUN_0046f980(iVar5 * 0x44 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0)
      ;
      local_4._0_1_ = 2;
      if (local_10 != (ushort *)0x0) {
        puVar4 = local_10 + 2;
        *(int *)local_10 = iVar5;
        FUN_004991e0(puVar4,0x44,iVar5,FUN_00462b80);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar4;
      if ((0 < *(int *)((int)this + 4)) && (iVar5 = 0, 0 < *(int *)((int)this + 4))) {
        iVar3 = 0;
        do {
          FUN_00463080((void *)(iVar3 + *(int *)((int)this + 0xc)),iVar3 + (int)puVar2);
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
    ExceptionList = &pvStack_c;
    *(int *)((int)this + 4) = iVar3;
    local_10 = this;
  }
  piVar1 = (int *)(*(int *)((int)this + 0xc) + -0x44 + *(int *)((int)this + 4) * 0x44);
  (**(code **)(*(int *)(*(int *)((int)this + 0xc) + -0x44 + *(int *)((int)this + 4) * 0x44) + 8))();
  (**(code **)(*piVar1 + 0x10))(&param_1);
  piVar1[1] = param_1;
  piVar1[2] = param_2;
  piVar1[3] = param_3;
  piVar1[4] = param_4;
  piVar1[6] = param_6;
  piVar1[7] = param_7;
  FUN_00476b20(piVar1 + 8,(int)&stack0x00000020);
  piVar1[0xb] = in_stack_0000002c;
  *(undefined1 *)(piVar1 + 0xc) = in_stack_00000030;
  *(undefined1 *)((int)piVar1 + 0x31) = in_stack_00000031;
  FUN_00463300(piVar1 + 0xd,(int)&stack0x00000034);
  pcStack_8 = (code *)0x5;
  ppuStack00000034 = &PTR_FUN_004b37f0;
  FUN_00463380((int)&stack0x00000034);
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,4);
  FUN_00476a80((undefined4 *)&stack0x00000020);
  ExceptionList = local_10;
  return;
}

