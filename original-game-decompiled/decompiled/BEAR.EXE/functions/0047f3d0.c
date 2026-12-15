/* BEAR.EXE 0047f3d0 FUN_0047f3d0 | reconstructed */

undefined4 * __thiscall FUN_0047f3d0(void *this,undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  ushort *puVar2;
  
  puVar1 = param_2;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_004bb420;
  FUN_00494d1d(&param_1,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  puVar2 = FUN_00494ab8(puVar1);
  *(ushort **)((int)this + 0x20) = puVar2;
  return this;
}

