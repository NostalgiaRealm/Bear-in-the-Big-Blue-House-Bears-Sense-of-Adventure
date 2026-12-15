/* AUTORUN.EXE 00406570 FUN_00406570 | reconstructed */

undefined4 __thiscall FUN_00406570(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  local_8 = 1;
  if (*(int *)((int)this + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  }
  iVar3 = 0;
  if ((uVar1 & 0xffff) == 0) {
    return 1;
  }
  do {
    iVar2 = FUN_004058c0(*(void **)(*(int *)((int)this + 4) + iVar3 * 4),param_1);
    if (iVar2 == 1) {
      local_8 = 0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uVar1 & 0xffff));
  return local_8;
}

