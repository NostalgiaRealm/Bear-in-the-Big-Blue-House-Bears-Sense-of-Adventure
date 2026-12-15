/* BEAR.EXE 00477290 FUN_00477290 | reconstructed */

undefined4 * __thiscall
FUN_00477290(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aeff9;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *(undefined ***)this = &PTR_FUN_004b5448;
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_004b1000;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  local_4._0_1_ = 3;
  local_4._1_3_ = 0;
  FUN_0047a110((undefined4 *)((int)this + 0x20));
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined ***)((int)this + 0x34) = &PTR_FUN_004b97a4;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_004b9778;
  *(undefined4 *)((int)this + 0x18) = param_3;
  local_4 = CONCAT31(local_4._1_3_,5);
  *(undefined4 *)((int)this + 0x1c) = param_4;
  FUN_0047a310((undefined4 *)((int)this + 0x20),(int)&stack0x00000014);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined1 *)((int)this + 0x31) = 0;
  local_4 = 0xffffffff;
  FUN_0047a240((undefined4 *)&stack0x00000014);
  *unaff_FS_OFFSET = local_c;
  return this;
}

