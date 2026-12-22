/* Tibere.exe 00480bc0 FUN_00480bc0 | reconstructed */

void __thiscall
FUN_00480bc0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  void *this_00;
  int iVar1;
  ushort *puVar2;
  int iVar3;
  void *pvVar4;
  ushort *puVar5;
  void *this_01;
  int local_14;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a9e9e;
  local_c = ExceptionList;
  iVar3 = *(int *)((int)this + 8);
  puVar5 = (ushort *)0x0;
  iVar1 = *(int *)((int)this + 4) + 1;
  local_4 = 0;
  if (iVar3 < iVar1) {
    if (iVar3 == 0) {
      ExceptionList = &local_c;
      FUN_00480da0((int)this);
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 8) = 1;
      puVar2 = FUN_0046f980(0x1c,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4 = CONCAT31(local_4._1_3_,1);
      if (puVar2 != (ushort *)0x0) {
        puVar5 = puVar2 + 2;
        puVar2[0] = 1;
        puVar2[1] = 0;
        FUN_004991e0(puVar5,0x18,1,FUN_00480d80);
      }
      *(ushort **)((int)this + 0xc) = puVar5;
    }
    else {
      ExceptionList = &local_c;
      *(int *)((int)this + 8) = iVar3 * 2;
      if (iVar3 * 2 < iVar1) {
        *(int *)((int)this + 8) = iVar1;
      }
      iVar3 = *(int *)((int)this + 8);
      this_00 = *(void **)((int)this + 0xc);
      puVar5 = FUN_0046f980(iVar3 * 0x18 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4._0_1_ = 2;
      if (puVar5 == (ushort *)0x0) {
        puVar2 = (ushort *)0x0;
      }
      else {
        puVar2 = puVar5 + 2;
        *(int *)puVar5 = iVar3;
        FUN_004991e0(puVar2,0x18,iVar3,FUN_00480d80);
      }
      *(ushort **)((int)this + 0xc) = puVar2;
      iVar3 = 0;
      local_4 = (uint)local_4._1_3_ << 8;
      if (0 < *(int *)((int)this + 4)) {
        local_14 = 0;
        pvVar4 = this_00;
        do {
          this_01 = (void *)(iVar3 + *(int *)((int)this + 0xc));
          FUN_00480d50(this_01,(int)pvVar4);
          *(undefined4 *)((int)this_01 + 0x14) = *(undefined4 *)((int)pvVar4 + 0x14);
          local_14 = local_14 + 1;
          iVar3 = iVar3 + 0x18;
          pvVar4 = (void *)((int)pvVar4 + 0x18);
        } while (local_14 < *(int *)((int)this + 4));
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
      if (this_00 != (void *)0x0) {
        FUN_004692e0(this_00,3);
      }
    }
  }
  else {
    *(int *)((int)this + 4) = iVar1;
  }
  iVar3 = *(int *)((int)this + 0xc) + -0x18 + *(int *)((int)this + 4) * 0x18;
  *(undefined4 *)(iVar3 + 4) = param_2;
  *(undefined4 *)(iVar3 + 8) = param_3;
  *(undefined4 *)(iVar3 + 0x10) = param_5;
  *(undefined4 *)(iVar3 + 0xc) = param_4;
  *(undefined4 *)(iVar3 + 0x14) = param_6;
  ExceptionList = local_c;
  return;
}

