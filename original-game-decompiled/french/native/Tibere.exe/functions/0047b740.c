/* Tibere.exe 0047b740 FUN_0047b740 | reconstructed */

int * FUN_0047b740(void)

{
  ushort *puVar1;
  int *piVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a97bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0xd8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    piVar2 = FUN_0047a260((int *)puVar1);
    ExceptionList = local_c;
    return piVar2;
  }
  ExceptionList = local_c;
  return (int *)0x0;
}

