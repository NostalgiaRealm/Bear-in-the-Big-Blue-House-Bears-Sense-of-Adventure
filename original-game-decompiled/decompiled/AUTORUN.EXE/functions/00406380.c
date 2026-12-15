/* AUTORUN.EXE 00406380 FUN_00406380 | reconstructed */

void __thiscall FUN_00406380(void *this,ushort param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)((int)this + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  }
  if ((short)uVar1 != 0) {
    iVar2 = 0;
    uVar1 = uVar1 & 0xffff;
    do {
      FUN_00405830(*(void **)(iVar2 + *(int *)((int)this + 4)),param_1,param_2);
      iVar2 = iVar2 + 4;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

