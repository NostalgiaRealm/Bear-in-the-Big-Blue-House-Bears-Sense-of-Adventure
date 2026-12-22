/* Tibere.exe 0047d8e0 FUN_0047d8e0 | reconstructed */

void __thiscall
FUN_0047d8e0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a9aee;
  local_c = ExceptionList;
  iVar4 = *(int *)((int)this + 8);
  puVar6 = (ushort *)0x0;
  iVar2 = *(int *)((int)this + 4) + 1;
  local_4 = 0;
  if (iVar4 < iVar2) {
    if (iVar4 == 0) {
      ExceptionList = &local_c;
      FUN_00463380((int)this);
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 8) = 1;
      puVar6 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4 = CONCAT31(local_4._1_3_,1);
      if (puVar6 == (ushort *)0x0) {
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      else {
        puVar6[0] = 1;
        puVar6[1] = 0;
        FUN_004991e0(puVar6 + 2,0xc,1,FUN_00401ed0);
        *(ushort **)((int)this + 0xc) = puVar6 + 2;
      }
    }
    else {
      ExceptionList = &local_c;
      *(int *)((int)this + 8) = iVar4 * 2;
      if (iVar4 * 2 < iVar2) {
        *(int *)((int)this + 8) = iVar2;
      }
      iVar4 = *(int *)((int)this + 8);
      puVar1 = *(undefined4 **)((int)this + 0xc);
      puVar3 = FUN_0046f980(iVar4 * 0xc + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4._0_1_ = 2;
      if (puVar3 != (ushort *)0x0) {
        puVar6 = puVar3 + 2;
        *(int *)puVar3 = iVar4;
        FUN_004991e0(puVar6,0xc,iVar4,FUN_00401ed0);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)((int)this + 0xc) = puVar6;
      if ((0 < *(int *)((int)this + 4)) && (iVar4 = 0, 0 < *(int *)((int)this + 4))) {
        iVar2 = 0;
        do {
          FUN_00462e70((void *)(iVar2 + *(int *)((int)this + 0xc)),iVar2 + (int)puVar1);
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + 0xc;
        } while (iVar4 < *(int *)((int)this + 4));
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
  iVar4 = *(int *)((int)this + 4) + -1;
  if (param_4 < iVar4) {
    iVar2 = iVar4 * 0xc;
    iVar4 = iVar4 - param_4;
    do {
      iVar5 = *(int *)((int)this + 0xc) + iVar2;
      iVar2 = iVar2 + -0xc;
      iVar4 = iVar4 + -1;
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar5 + -8);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + -4);
    } while (iVar4 != 0);
  }
  iVar4 = *(int *)((int)this + 0xc) + param_4 * 0xc;
  *(undefined4 *)(iVar4 + 4) = param_2;
  *(undefined4 *)(iVar4 + 8) = param_3;
  ExceptionList = local_c;
  return;
}

