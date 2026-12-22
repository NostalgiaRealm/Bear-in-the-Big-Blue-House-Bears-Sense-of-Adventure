/* Tibere.exe 00429e20 FUN_00429e20 | reconstructed */

ushort * FUN_00429e20(void)

{
  ushort *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6c63;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = FUN_0046f980(0x148,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  uStack_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004ab6c4;
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    FUN_004679c0((int *)(puVar1 + 100));
    *(undefined ***)puVar1 = &PTR_FUN_004b15d4;
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (ushort *)0x0;
}

