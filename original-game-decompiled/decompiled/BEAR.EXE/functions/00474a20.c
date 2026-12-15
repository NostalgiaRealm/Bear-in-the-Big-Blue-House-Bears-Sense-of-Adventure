/* BEAR.EXE 00474a20 FUN_00474a20 | reconstructed */

undefined4 * __thiscall FUN_00474a20(void *this,int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aeb98;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *(undefined ***)this = &PTR_FUN_004b11d0;
  local_4 = 0;
  FUN_0047a1e0((void *)((int)this + 4),param_1 + 4);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined ***)this = &PTR_FUN_004baa38;
  *unaff_FS_OFFSET = local_c;
  return this;
}

