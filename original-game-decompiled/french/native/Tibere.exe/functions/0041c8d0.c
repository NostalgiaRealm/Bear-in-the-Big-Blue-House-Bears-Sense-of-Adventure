/* Tibere.exe 0041c8d0 FUN_0041c8d0 | reconstructed */

ushort * FUN_0041c8d0(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a65cd;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(5000,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004ab6c4;
    *(undefined ***)(puVar1 + 0x44) = &PTR_FUN_004abdc4;
    puVar1[0x48] = 0;
    puVar1[0x49] = 0;
    puVar1[0x46] = 0;
    puVar1[0x47] = 0;
    puVar1[0x4a] = 0;
    puVar1[0x4b] = 0;
    local_4._0_1_ = 2;
    FUN_00468820((undefined4 *)(puVar1 + 0x2ec));
    local_4._0_1_ = 3;
    FUN_004787b0((undefined4 *)(puVar1 + 0x974));
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_004679c0((int *)(puVar1 + 0x98c));
    *(undefined ***)puVar1 = &PTR_FUN_004af6e4;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

