/* Tibere.exe 004289d0 FUN_004289d0 | reconstructed */

ushort * FUN_004289d0(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6ba3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x170,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004ab850;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_004679c0((int *)(puVar1 + 0x54));
    *(undefined ***)puVar1 = &PTR_FUN_004b12bc;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

