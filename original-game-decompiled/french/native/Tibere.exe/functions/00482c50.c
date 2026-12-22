/* Tibere.exe 00482c50 FUN_00482c50 | reconstructed */

undefined4 * __thiscall FUN_00482c50(void *this,undefined4 param_1,uint *param_2)

{
  ushort *puVar1;
  int iVar2;
  void *this_00;
  void *this_01;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aa168;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = this;
  FUN_0048fab0(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_004b5c94;
  local_14 = param_1;
  FUN_00482b00((int)this);
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  puVar1 = FUN_0048f367(param_2);
  *(ushort **)((int)this + 0x20) = puVar1;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_00,(byte *)param_2);
  *(int *)((int)this + 0x5c) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)((int)this + 0x5c) = 1;
  }
  iVar2 = FUN_00496010(*(int *)((int)this + 0x5c));
  *(int *)((int)this + 0x60) = iVar2;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_01,(byte *)param_2);
  *(int *)((int)this + 0x68) = iVar2;
  ExceptionList = local_c;
  return this;
}

