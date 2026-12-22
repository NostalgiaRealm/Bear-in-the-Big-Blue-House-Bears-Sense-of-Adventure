/* Tibere.exe 00436470 FUN_00436470 | reconstructed */

ushort * FUN_00436470(void)

{
  ushort *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a70ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = FUN_0046f980(0xa8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  uStack_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b29d8;
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (ushort *)0x0;
}

