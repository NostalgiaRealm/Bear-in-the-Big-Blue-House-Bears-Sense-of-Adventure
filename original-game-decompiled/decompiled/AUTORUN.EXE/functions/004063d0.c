/* AUTORUN.EXE 004063d0 FUN_004063d0 | reconstructed */

undefined4 __thiscall FUN_004063d0(void *this,int param_1)

{
  SHORT SVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 local_4;
  
  iVar4 = *(int *)((int)this + 4);
  local_4 = 1;
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)((int)this + 8) - iVar4 >> 2;
  }
  if (param_1 == 9) {
    FUN_00406680((int)this);
    SVar1 = GetAsyncKeyState(0x10);
    *(short *)((int)this + 0x14) = *(short *)((int)this + 0x14) + ((-1 < SVar1) - 1 & 0xfffe) + 1;
    if ((int)(uVar3 & 0xffff) <= (int)*(short *)((int)this + 0x14)) {
      *(undefined2 *)((int)this + 0x14) = 0;
    }
    if (0x7fff < *(ushort *)((int)this + 0x14)) {
      *(short *)((int)this + 0x14) = (short)uVar3 + -1;
    }
    FUN_00405cc0(*(short **)(*(int *)((int)this + 4) + *(short *)((int)this + 0x14) * 4));
  }
  else {
    if ((param_1 != 0xd) || (*(short *)((int)this + 0x14) < 0)) goto LAB_00406470;
    FUN_00405d00(*(short **)(iVar4 + *(short *)((int)this + 0x14) * 4));
    *(undefined2 *)((int)this + 0x14) = 0xffff;
  }
  local_4 = 0;
LAB_00406470:
  if (*(int *)((int)this + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  }
  iVar4 = 0;
  uVar2 = uVar3 & 0xffff;
  if (uVar2 != 0) {
    do {
      uVar3 = FUN_00405870();
      if (uVar3 == 1) {
        local_4 = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar2);
  }
  return CONCAT22((short)(uVar3 >> 0x10),local_4);
}

