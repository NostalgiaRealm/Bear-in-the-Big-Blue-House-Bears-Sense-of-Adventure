/* Tibere.exe 004737b0 FUN_004737b0 | reconstructed */

ushort * FUN_004737b0(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9113;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0xa8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_0047bb80((int *)puVar1);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00476970((undefined4 *)(puVar1 + 0x4c));
    *(undefined ***)puVar1 = &PTR_FUN_004b3b20;
    puVar1[0x34] = 0;
    puVar1[0x35] = 0;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

