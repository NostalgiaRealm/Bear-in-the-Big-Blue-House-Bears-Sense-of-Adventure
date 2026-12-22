/* Tibere.exe 00402940 FUN_00402940 | reconstructed */

void __thiscall FUN_00402940(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)((int)this + param_1 * 8 + 0x30);
  uVar2 = *(undefined4 *)((int)this + param_1 * 8 + 0x34);
  *(undefined4 *)((int)this + param_1 * 8 + 0x30) = *(undefined4 *)((int)this + param_2 * 8 + 0x30);
  *(undefined4 *)((int)this + param_1 * 8 + 0x34) = *(undefined4 *)((int)this + param_2 * 8 + 0x34);
  *(undefined4 *)((int)this + param_2 * 8 + 0x30) = uVar1;
  *(undefined4 *)((int)this + param_2 * 8 + 0x34) = uVar2;
  return;
}

