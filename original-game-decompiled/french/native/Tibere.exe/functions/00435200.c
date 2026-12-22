/* Tibere.exe 00435200 FUN_00435200 | reconstructed */

ushort * FUN_00435200(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6ff3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x138,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004ab9dc;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_004679c0((int *)(puVar1 + 0x60));
    *(undefined ***)puVar1 = &PTR_FUN_004b23c0;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

