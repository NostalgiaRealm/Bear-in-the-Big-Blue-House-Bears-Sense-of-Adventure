/* BEAR.EXE 00488680 FUN_00488680 | reconstructed */

undefined4 * __thiscall FUN_00488680(void *this,undefined4 *param_1,uint *param_2)

{
  ushort *puVar1;
  undefined4 *local_4;
  
  local_4 = this;
  FUN_00495210(this);
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined ***)((int)this + 0x58) = &PTR_FUN_004bbdb4;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined ***)((int)this + 0x68) = &PTR_FUN_004b11f8;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined ***)this = &PTR_FUN_004bbd40;
  local_4 = param_1;
  FUN_00494d1d(&local_4,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  puVar1 = FUN_00494ab8(param_2);
  *(ushort **)((int)this + 0x20) = puVar1;
  return this;
}

