/* Tibere.exe 00470470 FUN_00470470 | reconstructed */

ushort * FUN_00470470(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8b43;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x14,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (puVar1 != (ushort *)0x0) {
    *(undefined ***)puVar1 = &PTR_FUN_004af5cc;
    local_4 = 1;
    FUN_00476970((undefined4 *)(puVar1 + 2));
    *(undefined ***)puVar1 = &PTR_FUN_004b4a24;
    puVar1[8] = 0;
    puVar1[9] = 0;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

