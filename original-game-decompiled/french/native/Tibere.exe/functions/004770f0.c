/* Tibere.exe 004770f0 FUN_004770f0 | reconstructed */

int * __fastcall FUN_004770f0(int param_1)

{
  ushort *this;
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a94db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = FUN_0046f980(0x14,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_004772b0(this,*(uint **)(param_1 + 0x2c));
  }
  local_4 = 0xffffffff;
  if ((char)piVar1[1] != '\0') {
    if (piVar1 != (int *)0x0) {
      FUN_00477400(piVar1);
      FUN_00470210(piVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
    ExceptionList = local_c;
    return (int *)0x0;
  }
  ExceptionList = local_c;
  return piVar1;
}

