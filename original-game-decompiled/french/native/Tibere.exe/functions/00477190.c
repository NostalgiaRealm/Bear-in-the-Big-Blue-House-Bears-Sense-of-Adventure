/* Tibere.exe 00477190 FUN_00477190 | reconstructed */

int * __fastcall FUN_00477190(int param_1)

{
  int iVar1;
  ushort *this;
  int *this_00;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a94fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00477260(param_1);
  if (0 < iVar1) {
    ExceptionList = local_c;
    return (int *)0x0;
  }
  this = FUN_0046f980(0x14,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_004772b0(this,*(uint **)(param_1 + 0x2c));
  }
  local_4 = 0xffffffff;
  if ((char)this_00[1] != '\0') {
    if (this_00 != (int *)0x0) {
      FUN_00477400(this_00);
      FUN_00470210(this_00,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
    ExceptionList = local_c;
    return (int *)0x0;
  }
  FUN_00477550(this_00,iVar1,'\x01');
  ExceptionList = local_c;
  return this_00;
}

