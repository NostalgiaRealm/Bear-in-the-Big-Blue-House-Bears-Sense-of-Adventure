/* KAHELP.EXE 00401000 FUN_00401000 | reconstructed */

void * __thiscall FUN_00401000(void *this,byte *param_1,byte *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00406e8e;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00402c70((undefined2 *)((int)this + 0x408));
  local_4 = 0;
  FUN_00401300(this,param_1,param_2);
  *unaff_FS_OFFSET = local_c;
  return this;
}

