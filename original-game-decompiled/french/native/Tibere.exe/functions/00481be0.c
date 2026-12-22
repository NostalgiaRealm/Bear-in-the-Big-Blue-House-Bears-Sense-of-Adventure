/* Tibere.exe 00481be0 FUN_00481be0 | reconstructed */

ushort * FUN_00481be0(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9f3b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0xcc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_0047db20((undefined4 *)puVar1);
    *(undefined ***)(puVar1 + 0x5e) = &PTR_FUN_004b3b1c;
    puVar1[0x62] = 0;
    puVar1[99] = 0;
    puVar1[0x60] = 0;
    puVar1[0x61] = 0;
    puVar1[100] = 0;
    puVar1[0x65] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004b3a30;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

