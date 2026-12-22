/* Tibere.exe 00495e10 FUN_00495e10 | reconstructed */

undefined4 * __thiscall FUN_00495e10(void *this,undefined4 param_1,uint *param_2)

{
  ushort *puVar1;
  int iVar2;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  void *this_04;
  void *this_05;
  void *this_06;
  void *this_07;
  void *this_08;
  void *this_09;
  void *this_10;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aa628;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = this;
  FUN_0048fab0(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_004b73dc;
  local_14 = param_1;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  puVar1 = FUN_0048f367(param_2);
  *(ushort **)((int)this + 0x20) = puVar1;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_00,(byte *)param_2);
  *(int *)((int)this + 0x28) = iVar2;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_01,(byte *)param_2);
  *(int *)((int)this + 0x2c) = iVar2;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_02,(byte *)param_2);
  *(int *)((int)this + 0x34) = iVar2;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_03,(byte *)param_2);
  *(int *)((int)this + 0x38) = iVar2;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_04,(byte *)param_2);
  *(int *)((int)this + 0x58) = iVar2;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_05,(byte *)param_2);
  *(int *)((int)this + 0x5c) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)((int)this + 0x5c) = 1;
  }
  iVar2 = FUN_00496010(*(int *)((int)this + 0x5c));
  *(int *)((int)this + 0x60) = iVar2;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_06,(byte *)param_2);
  *(int *)((int)this + 0x50) = iVar2;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_07,(byte *)param_2);
  *(int *)((int)this + 0x40) = iVar2;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_08,(byte *)param_2);
  *(int *)((int)this + 0x44) = iVar2;
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_09,(byte *)param_2);
  *(int *)((int)this + 0x48) = iVar2 + *(int *)((int)this + 0x40);
  FUN_0048f5c9(&local_14,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_10,(byte *)param_2);
  *(int *)((int)this + 0x4c) = iVar2 + *(int *)((int)this + 0x44);
  ExceptionList = local_c;
  return this;
}

