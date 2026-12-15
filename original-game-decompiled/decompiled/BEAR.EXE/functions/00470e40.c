/* BEAR.EXE 00470e40 FUN_00470e40 | reconstructed */

void __thiscall FUN_00470e40(void *this,uint param_1,int param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined **local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae7b8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  if ((param_2 - DAT_004cfa5c != (uint)(param_1 < DAT_004cfa58)) || (1000 < param_1 - DAT_004cfa58))
  {
    FUN_0047aff0();
    DAT_004cfa58 = param_1;
    DAT_004cfa5c = param_2;
  }
  local_1c = &PTR_FUN_004b5328;
  local_18 = 0;
  local_14 = param_1;
  local_10 = param_2;
  local_4 = 0;
  FUN_00471fd0(this,(int *)&local_1c);
  FUN_004941e0(*(void **)((int)this + 0x1838),param_1);
  FUN_00493d30((void *)((int)this + 0x18fc),param_1,param_2);
  local_4 = 0xffffffff;
  FUN_00479bb0(&local_1c);
  *unaff_FS_OFFSET = local_c;
  return;
}

