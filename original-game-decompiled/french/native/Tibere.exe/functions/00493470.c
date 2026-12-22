/* Tibere.exe 00493470 FUN_00493470 | reconstructed */

void __thiscall FUN_00493470(void *this,int param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aa5ab;
  local_c = ExceptionList;
  if ((*(int *)((int)this + 4) != param_1) || (*(int *)((int)this + 8) < *(int *)((int)this + 4))) {
    iVar1 = *(int *)((int)this + 0xc);
    ExceptionList = &local_c;
    if (iVar1 != 0) {
      ExceptionList = &local_c;
      FUN_00499102(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_00476a80);
      if ((void *)(iVar1 + -4) != (void *)0x0) {
        FUN_00470210((void *)(iVar1 + -4),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    *(int *)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_1;
    if (0 < param_1) {
      puVar2 = FUN_0046f980(param_1 * 0x14 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0)
      ;
      local_4 = 0;
      if (puVar2 == (ushort *)0x0) {
        puVar3 = (ushort *)0x0;
      }
      else {
        puVar3 = puVar2 + 2;
        *(int *)puVar2 = param_1;
        FUN_004991e0(puVar3,0x14,param_1,FUN_00493390);
      }
      *(ushort **)((int)this + 0xc) = puVar3;
    }
  }
  ExceptionList = local_c;
  return;
}

