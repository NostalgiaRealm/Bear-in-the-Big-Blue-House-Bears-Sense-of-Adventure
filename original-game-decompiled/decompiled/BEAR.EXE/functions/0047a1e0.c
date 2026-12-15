/* BEAR.EXE 0047a1e0 FUN_0047a1e0 | reconstructed */

undefined4 * __thiscall FUN_0047a1e0(void *this,int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af328;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *(undefined ***)this = &PTR_FUN_004baee8;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0;
  if (*(char **)(param_1 + 4) != (char *)0x0) {
    FUN_00479e70(this,*(char **)(param_1 + 4));
  }
  *unaff_FS_OFFSET = local_c;
  return this;
}

