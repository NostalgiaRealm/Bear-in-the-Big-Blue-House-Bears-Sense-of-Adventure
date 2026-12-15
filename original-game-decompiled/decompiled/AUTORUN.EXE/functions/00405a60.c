/* AUTORUN.EXE 00405a60 FUN_00405a60 | reconstructed */

undefined4 __thiscall FUN_00405a60(void *this,ushort param_1,ushort param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  
  if (*(short *)this != 1) {
    iVar5 = FUN_00405c20((int)this);
    sVar3 = FUN_00406860(iVar5);
    uVar1 = *(ushort *)((int)this + 0xe);
    sVar2 = *(short *)((int)this + 0xc);
    iVar5 = FUN_00405c20((int)this);
    sVar4 = FUN_00406870(iVar5);
    if ((((*(ushort *)((int)this + 0xc) < param_1) && (param_1 < (ushort)(sVar3 + sVar2))) &&
        (uVar1 < param_2)) && (param_2 < (ushort)(sVar4 + uVar1))) {
      return 1;
    }
  }
  return 0;
}

