/* AUTORUN.EXE 004065f0 FUN_004065f0 | reconstructed */

undefined4 __thiscall FUN_004065f0(void *this,uint param_1)

{
  undefined2 extraout_var;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_8;
  
  local_8 = 1;
  if (*(int *)((int)this + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  }
  FUN_00406680((int)this);
  iVar3 = 0;
  if ((uVar2 & 0xffff) == 0) {
    return CONCAT22(extraout_var,1);
  }
  do {
    iVar1 = FUN_00405880(*(void **)(*(int *)((int)this + 4) + iVar3 * 4),param_1);
    if (iVar1 == 1) {
      *(undefined2 *)((int)this + 0x14) = 0xffff;
      local_8 = 0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uVar2 & 0xffff));
  return local_8;
}

