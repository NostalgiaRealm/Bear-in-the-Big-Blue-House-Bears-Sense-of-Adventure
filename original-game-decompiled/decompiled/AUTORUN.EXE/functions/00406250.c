/* AUTORUN.EXE 00406250 FUN_00406250 | reconstructed */

void __thiscall FUN_00406250(void *this,ushort param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  
  if (*(int *)((int)this + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (ushort)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2);
  }
  uVar2 = 0;
  *(undefined2 *)((int)this + 0x14) = 0xffff;
  *(undefined2 *)((int)this + 0x16) = 0xffff;
  if (uVar3 != 0) {
    iVar4 = 0;
    do {
      iVar1 = FUN_004057b0(*(void **)(iVar4 + *(int *)((int)this + 4)),param_1,param_2);
      if (iVar1 == 1) {
        *(ushort *)((int)this + 0x16) = uVar2;
      }
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar2 < uVar3);
  }
  return;
}

