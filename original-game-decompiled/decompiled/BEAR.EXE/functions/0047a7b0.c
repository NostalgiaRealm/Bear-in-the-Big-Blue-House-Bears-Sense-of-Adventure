/* BEAR.EXE 0047a7b0 FUN_0047a7b0 | reconstructed */

undefined4 * __thiscall FUN_0047a7b0(void *this,undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = param_2;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_004baf20;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_00494d1d(&param_1,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  puVar2 = FUN_00494ab8(puVar1);
  *(ushort **)((int)this + 0x2c) = puVar2;
  FUN_00494d1d(&param_1,(char *)puVar1,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar3 = FUN_0049d580((byte *)puVar1);
  *(int *)((int)this + 0x28) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 0x28) = 100;
  }
  FUN_00494d1d(&param_1,(char *)puVar1,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  uVar4 = FUN_0049d580((byte *)puVar1);
  *(undefined4 *)((int)this + 0x24) = uVar4;
  return this;
}

