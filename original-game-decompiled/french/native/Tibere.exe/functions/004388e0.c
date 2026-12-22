/* Tibere.exe 004388e0 FUN_004388e0 | reconstructed */

ushort * FUN_004388e0(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a71db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x730,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004ab6c4;
    local_4._0_1_ = 1;
    FUN_004991e0(puVar1 + 0x2be,0xc,0xc,FUN_00401ed0);
    local_4._0_1_ = 2;
    FUN_004991e0(puVar1 + 0x306,0xc,2,FUN_00401ed0);
    puVar1[0x314] = 0;
    puVar1[0x315] = 0;
    *(undefined ***)(puVar1 + 0x312) = &PTR_FUN_004ab310;
    puVar1[0x316] = 0;
    puVar1[0x317] = 0;
    *(undefined ***)(puVar1 + 0x318) = &PTR_FUN_004ab310;
    puVar1[0x31a] = 0;
    puVar1[0x31b] = 0;
    puVar1[0x31c] = 0;
    puVar1[0x31d] = 0;
    *(undefined ***)(puVar1 + 0x31e) = &PTR_FUN_004ab310;
    puVar1[800] = 0;
    puVar1[0x321] = 0;
    puVar1[0x322] = 0;
    puVar1[0x323] = 0;
    *(undefined ***)(puVar1 + 0x324) = &PTR_FUN_004ab310;
    puVar1[0x326] = 0;
    puVar1[0x327] = 0;
    puVar1[0x328] = 0;
    puVar1[0x329] = 0;
    local_4 = CONCAT31(local_4._1_3_,7);
    FUN_004679c0((int *)(puVar1 + 0x32c));
    *(undefined ***)puVar1 = &PTR_FUN_004b2e4c;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

