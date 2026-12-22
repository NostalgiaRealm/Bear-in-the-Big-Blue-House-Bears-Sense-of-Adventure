/* Tibere.exe 00481360 FUN_00481360 | reconstructed */

undefined4 * __thiscall FUN_00481360(void *this,undefined4 *param_1,uint *param_2)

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
  undefined4 *local_4;
  
  local_4 = this;
  FUN_0048fab0(this);
  *(undefined ***)this = &PTR_FUN_004b5b3c;
  local_4 = param_1;
  FUN_00481310((int)this);
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  puVar1 = FUN_0048f367(param_2);
  *(ushort **)((int)this + 0x20) = puVar1;
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_00,(byte *)param_2);
  *(int *)((int)this + 0x28) = iVar2;
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_01,(byte *)param_2);
  *(int *)((int)this + 0x2c) = iVar2;
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_02,(byte *)param_2);
  *(int *)((int)this + 0x34) = iVar2;
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_03,(byte *)param_2);
  *(int *)((int)this + 0x38) = iVar2;
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_04,(byte *)param_2);
  *(int *)((int)this + 0x50) = iVar2;
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_05,(byte *)param_2);
  *(int *)((int)this + 0x40) = iVar2;
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_06,(byte *)param_2);
  *(int *)((int)this + 0x44) = iVar2;
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_07,(byte *)param_2);
  *(int *)((int)this + 0x48) = iVar2 + *(int *)((int)this + 0x40);
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar2 = FUN_00499262(this_08,(byte *)param_2);
  *(int *)((int)this + 0x4c) = iVar2 + *(int *)((int)this + 0x44);
  return this;
}

