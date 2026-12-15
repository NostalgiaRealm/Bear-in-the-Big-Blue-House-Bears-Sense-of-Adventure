/* BEAR.EXE 00475950 FUN_00475950 | reconstructed */

undefined4 * __thiscall FUN_00475950(void *this,char *param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aed13;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *(undefined ***)this = &PTR_FUN_004b5448;
  local_4 = 0;
  FUN_0047a110((undefined4 *)((int)this + 4));
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined ***)this = &PTR_FUN_004baa08;
  FUN_0047a2f0((undefined4 *)((int)this + 4),param_1);
  *(undefined4 *)((int)this + 0x10) = param_2;
  *unaff_FS_OFFSET = local_c;
  return this;
}

