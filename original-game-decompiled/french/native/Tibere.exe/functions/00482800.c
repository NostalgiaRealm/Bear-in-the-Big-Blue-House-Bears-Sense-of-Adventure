/* Tibere.exe 00482800 FUN_00482800 | reconstructed */

void __thiscall FUN_00482800(void *this)

{
  void *pvVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  void *this_00;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004aa10e;
  local_c = ExceptionList;
  iVar4 = *(int *)((int)this + 8);
  puVar6 = (ushort *)0x0;
  iVar2 = *(int *)((int)this + 4) + 1;
  local_4 = 0;
  if (iVar4 < iVar2) {
    if (iVar4 == 0) {
      ExceptionList = &local_c;
      FUN_004829b0((int)this);
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 8) = 1;
      puVar3 = FUN_0046f980(0x18,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4._0_1_ = 1;
      if (puVar3 != (ushort *)0x0) {
        puVar6 = puVar3 + 2;
        puVar3[0] = 1;
        puVar3[1] = 0;
        FUN_004991e0(puVar6,0x14,1,FUN_00481ae0);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar6;
    }
    else {
      ExceptionList = &local_c;
      *(int *)((int)this + 8) = iVar4 * 2;
      if (iVar4 * 2 < iVar2) {
        *(int *)((int)this + 8) = iVar2;
      }
      iVar4 = *(int *)((int)this + 8);
      pvVar1 = *(void **)((int)this + 0xc);
      puVar6 = FUN_0046f980(iVar4 * 0x14 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4._0_1_ = 2;
      if (puVar6 == (ushort *)0x0) {
        puVar3 = (ushort *)0x0;
      }
      else {
        puVar3 = puVar6 + 2;
        *(int *)puVar6 = iVar4;
        FUN_004991e0(puVar3,0x14,iVar4,FUN_00481ae0);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar3;
      if ((0 < *(int *)((int)this + 4)) && (iVar4 = 0, 0 < *(int *)((int)this + 4))) {
        puVar5 = (undefined4 *)((int)pvVar1 + 0x10);
        do {
          this_00 = (void *)((int)puVar5 + *(int *)((int)this + 0xc) + (-0x10 - (int)pvVar1));
          FUN_00476b20(this_00,(int)(puVar5 + -4));
          iVar4 = iVar4 + 1;
          *(undefined4 *)((int)this_00 + 0xc) = puVar5[-1];
          *(undefined4 *)((int)this_00 + 0x10) = *puVar5;
          puVar5 = puVar5 + 5;
        } while (iVar4 < *(int *)((int)this + 4));
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
      if (pvVar1 != (void *)0x0) {
        FUN_00482a00(pvVar1,3);
      }
    }
  }
  else {
    ExceptionList = &local_c;
    *(int *)((int)this + 4) = iVar2;
  }
  pvVar1 = (void *)(*(int *)((int)this + 0xc) + -0x14 + *(int *)((int)this + 4) * 0x14);
  FUN_00476b20(pvVar1,(int)&stack0x00000004);
  *(undefined4 *)((int)pvVar1 + 0xc) = in_stack_00000010;
  *(undefined4 *)((int)pvVar1 + 0x10) = in_stack_00000014;
  local_4 = 0xffffffff;
  FUN_00476a80((undefined4 *)&stack0x00000004);
  ExceptionList = local_c;
  return;
}

