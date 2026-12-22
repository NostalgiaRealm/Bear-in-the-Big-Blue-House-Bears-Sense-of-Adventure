/* Tibere.exe 0047b860 FUN_0047b860 | reconstructed */

undefined4 FUN_0047b860(void)

{
  ushort *puVar1;
  undefined4 uVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a97db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x24,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    uVar2 = FUN_0047b8d0((undefined4 *)puVar1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}

