/* BEAR.EXE 0047a190 FUN_0047a190 | reconstructed */

undefined4 * __thiscall FUN_0047a190(void *this,char *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af308;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *(undefined ***)this = &PTR_FUN_004baee8;
  local_4 = 0;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  FUN_00479e70(this,param_1);
  *unaff_FS_OFFSET = local_c;
  return this;
}

