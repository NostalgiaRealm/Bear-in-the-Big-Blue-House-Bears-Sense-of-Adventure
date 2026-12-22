/* Tibere.exe 0045eea0 FUN_0045eea0 | reconstructed */

undefined4 * __thiscall FUN_0045eea0(void *this,int param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  int local_14;
  void *local_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  iVar1 = param_1;
  pcStack_8 = FUN_004a7839;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_004af5cc;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_004ab310;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  local_4 = 1;
  uStack_3 = 0;
  FUN_00476a20((void *)((int)this + 0x20),param_1 + 0x20);
  local_4 = 2;
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0x30);
  *(undefined1 *)((int)this + 0x31) = *(undefined1 *)(param_1 + 0x31);
  *(undefined ***)((int)this + 0x34) = &PTR_FUN_004b37f0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 != 0) {
    *(int *)((int)this + 0x38) = iVar4;
    *(int *)((int)this + 0x3c) = iVar4;
    if (0 < iVar4) {
      puVar2 = FUN_0046f980(iVar4 * 0x14 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4 = 3;
      if (puVar2 == (ushort *)0x0) {
        puVar3 = (ushort *)0x0;
      }
      else {
        puVar3 = puVar2 + 2;
        *(int *)puVar2 = iVar4;
        FUN_004991e0(puVar3,0x14,iVar4,FUN_0045f020);
      }
      *(ushort **)((int)this + 0x40) = puVar3;
    }
  }
  local_4 = 2;
  local_14 = 0;
  if (0 < *(int *)((int)this + 0x38)) {
    param_1 = 0;
    do {
      piVar5 = (int *)(*(int *)((int)this + 0x40) + param_1);
      iVar4 = *(int *)(iVar1 + 0x40) + param_1;
      (**(code **)(*piVar5 + 8))();
      (**(code **)(*piVar5 + 0x10))(iVar4);
      piVar5[1] = *(int *)(iVar4 + 4);
      FUN_00476b20(piVar5 + 2,iVar4 + 8);
      local_14 = local_14 + 1;
      param_1 = param_1 + 0x14;
    } while (local_14 < *(int *)((int)this + 0x38));
  }
  *(undefined ***)((int)this + 0x34) = &PTR_FUN_004b37ec;
  *(undefined ***)this = &PTR_FUN_004b37c0;
  ExceptionList = local_c;
  return this;
}

