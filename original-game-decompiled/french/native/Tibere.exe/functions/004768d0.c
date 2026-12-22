/* Tibere.exe 004768d0 FUN_004768d0 | reconstructed */

void * __thiscall FUN_004768d0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  void *this_00;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a943b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0xc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 == (ushort *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)FUN_00476970((undefined4 *)puVar1);
  }
  local_4 = 0xffffffff;
  if ((-1 < param_1) && (param_1 < (int)(uint)*(ushort *)((int)this + 8))) {
    if ((-1 < param_1 + param_2) && (param_1 + param_2 <= (int)(uint)*(ushort *)((int)this + 8))) {
      FUN_00476660(this_00,(char *)(*(int *)((int)this + 4) + param_1),(ushort)param_2);
    }
  }
  ExceptionList = local_c;
  return this_00;
}

