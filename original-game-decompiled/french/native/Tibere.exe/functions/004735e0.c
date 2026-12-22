/* Tibere.exe 004735e0 FUN_004735e0 | reconstructed */

undefined4 * __thiscall FUN_004735e0(void *this,int param_1)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a90eb;
  local_c = ExceptionList;
  iVar2 = 0;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_004b37f0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 != 0) {
    *(int *)((int)this + 4) = iVar5;
    *(int *)((int)this + 8) = iVar5;
    if (0 < iVar5) {
      puVar1 = FUN_0046f980(iVar5 * 0x14 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4 = 0;
      if (puVar1 == (ushort *)0x0) {
        puVar4 = (ushort *)0x0;
      }
      else {
        puVar4 = puVar1 + 2;
        *(int *)puVar1 = iVar5;
        FUN_004991e0(puVar4,0x14,iVar5,FUN_0045f020);
      }
      *(ushort **)((int)this + 0xc) = puVar4;
    }
  }
  local_4 = 0xffffffff;
  local_10 = 0;
  if (0 < *(int *)((int)this + 4)) {
    do {
      iVar5 = iVar2 + *(int *)(param_1 + 0xc);
      piVar3 = (int *)(iVar2 + *(int *)((int)this + 0xc));
      (**(code **)(*piVar3 + 8))();
      (**(code **)(*piVar3 + 0x10))(iVar5);
      piVar3[1] = *(int *)(iVar5 + 4);
      FUN_00476b20(piVar3 + 2,iVar5 + 8);
      local_10 = local_10 + 1;
      iVar2 = iVar2 + 0x14;
    } while (local_10 < *(int *)((int)this + 4));
  }
  *(undefined ***)this = &PTR_FUN_004b37ec;
  ExceptionList = local_c;
  return this;
}

