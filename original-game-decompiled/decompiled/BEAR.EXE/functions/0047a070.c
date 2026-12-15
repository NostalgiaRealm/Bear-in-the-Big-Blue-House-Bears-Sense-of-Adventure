/* BEAR.EXE 0047a070 FUN_0047a070 | reconstructed */

void * __thiscall FUN_0047a070(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  void *this_00;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af2eb;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0xc,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 == (ushort *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)FUN_0047a110((undefined4 *)puVar1);
  }
  local_4 = 0xffffffff;
  if ((-1 < param_1) && (param_1 < (int)(uint)*(ushort *)((int)this + 8))) {
    if ((-1 < param_2 + param_1) && (param_2 + param_1 <= (int)(uint)*(ushort *)((int)this + 8))) {
      FUN_00479e10(this_00,(char *)(*(int *)((int)this + 4) + param_1),(ushort)param_2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return this_00;
}

