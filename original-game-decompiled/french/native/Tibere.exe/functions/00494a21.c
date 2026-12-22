/* Tibere.exe 00494a21 FUN_00494a21 | reconstructed */

uint __thiscall FUN_00494a21(void *this,uint param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 8);
  if (uVar2 <= param_1) {
    uVar1 = **(ushort **)this;
    *(uint *)((int)this + 8) = uVar2 + 0x10;
    *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | (uint)uVar1 << ((byte)uVar2 & 0x1f);
    *(ushort **)this = *(ushort **)this + 1;
  }
  return *(uint *)((int)this + 4) & param_2;
}

