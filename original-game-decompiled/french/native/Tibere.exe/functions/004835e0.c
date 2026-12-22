/* Tibere.exe 004835e0 FUN_004835e0 | reconstructed */

undefined4 * __thiscall FUN_004835e0(void *this,undefined4 *param_1,uint *param_2)

{
  ushort *puVar1;
  undefined4 *local_4;
  
  local_4 = this;
  FUN_0048fab0(this);
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined ***)((int)this + 0x58) = &PTR_FUN_004b5d88;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined ***)((int)this + 0x68) = &PTR_FUN_004ab508;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined ***)this = &PTR_FUN_004b5d14;
  local_4 = param_1;
  FUN_0048f5c9(&local_4,(char *)param_2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
  puVar1 = FUN_0048f367(param_2);
  *(ushort **)((int)this + 0x20) = puVar1;
  return this;
}

