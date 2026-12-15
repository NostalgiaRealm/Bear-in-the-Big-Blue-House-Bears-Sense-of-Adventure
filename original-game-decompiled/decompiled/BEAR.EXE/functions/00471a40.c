/* BEAR.EXE 00471a40 FUN_00471a40 | reconstructed */

undefined4 * __thiscall
FUN_00471a40(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ae8cb;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_0041dc70(this);
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_004b5328;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_4._0_1_ = 1;
  FUN_0041dc70((undefined4 *)((int)this + 0x10));
  *(undefined4 *)((int)this + 0x10) = &PTR_FUN_004b1000;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_004022f0((undefined4 *)((int)this + 0x1c));
  *(undefined4 *)((int)this + 0x1c) = &PTR_FUN_004b11f8;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined ***)this = &PTR_FUN_004b52f8;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined1 *)((int)this + 0x38) = param_4;
  *(undefined4 *)((int)this + 0x3c) = param_5;
  *(undefined4 *)((int)this + 8) = param_6;
  *(undefined4 *)((int)this + 0xc) = param_7;
  *(undefined1 *)((int)this + 0x42) = 0;
  *(undefined1 *)((int)this + 0x41) = 0;
  *(undefined1 *)((int)this + 0x40) = 0;
  *unaff_FS_OFFSET = local_c;
  return this;
}

