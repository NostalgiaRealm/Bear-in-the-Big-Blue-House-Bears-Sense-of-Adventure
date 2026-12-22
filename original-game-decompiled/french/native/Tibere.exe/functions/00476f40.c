/* Tibere.exe 00476f40 FUN_00476f40 | reconstructed */

undefined4 * __thiscall FUN_00476f40(void *this,undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  void *this_00;
  void *this_01;
  
  puVar1 = param_2;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_004b4f28;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_0048f5c9(&param_1,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  puVar2 = FUN_0048f367(puVar1);
  *(ushort **)((int)this + 0x2c) = puVar2;
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  iVar3 = FUN_004992ed(this_00,(byte *)puVar1);
  *(int *)((int)this + 0x28) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 0x28) = 100;
  }
  FUN_0048f5c9(&param_1,(char *)puVar1,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  uVar4 = FUN_004992ed(this_01,(byte *)puVar1);
  *(undefined4 *)((int)this + 0x24) = uVar4;
  return this;
}

