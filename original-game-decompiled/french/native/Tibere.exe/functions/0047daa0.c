/* Tibere.exe 0047daa0 FUN_0047daa0 | reconstructed */

undefined4 * FUN_0047daa0(void)

{
  ushort *puVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9b0b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0xbc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    puVar2 = FUN_0047db20((undefined4 *)puVar1);
    ExceptionList = local_c;
    return puVar2;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

