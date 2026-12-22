/* Tibere.exe 0048fbb0 FUN_0048fbb0 | reconstructed */

undefined4 * __thiscall FUN_0048fbb0(void *this,undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int iVar3;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  void *this_04;
  void *this_05;
  void *this_06;
  void *this_07;
  void *this_08;
  
  puVar1 = param_2;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x24) = &PTR_FUN_004ab310;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined ***)((int)this + 0x30) = &PTR_FUN_004ab310;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined ***)((int)this + 0x3c) = &PTR_FUN_004ab508;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined ***)this = &PTR_FUN_004b6674;
  FUN_0048f5c9(&param_1,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  puVar2 = FUN_0048f367(puVar1);
  *(ushort **)((int)this + 0x20) = puVar2;
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar3 = FUN_00499262(this_00,(byte *)puVar1);
  *(int *)((int)this + 0x28) = iVar3;
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar3 = FUN_00499262(this_01,(byte *)puVar1);
  *(int *)((int)this + 0x2c) = iVar3;
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar3 = FUN_00499262(this_02,(byte *)puVar1);
  *(int *)((int)this + 0x34) = iVar3;
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar3 = FUN_00499262(this_03,(byte *)puVar1);
  *(int *)((int)this + 0x38) = iVar3;
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar3 = FUN_00499262(this_04,(byte *)puVar1);
  *(int *)((int)this + 0x50) = iVar3;
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar3 = FUN_00499262(this_05,(byte *)puVar1);
  *(int *)((int)this + 0x40) = iVar3;
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar3 = FUN_00499262(this_06,(byte *)puVar1);
  *(int *)((int)this + 0x44) = iVar3;
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar3 = FUN_00499262(this_07,(byte *)puVar1);
  *(int *)((int)this + 0x48) = iVar3 + *(int *)((int)this + 0x40);
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar3 = FUN_00499262(this_08,(byte *)puVar1);
  *(int *)((int)this + 0x4c) = iVar3 + *(int *)((int)this + 0x44);
  return this;
}

