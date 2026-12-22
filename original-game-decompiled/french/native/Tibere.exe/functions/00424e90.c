/* Tibere.exe 00424e90 FUN_00424e90 | reconstructed */

ushort * FUN_00424e90(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a698b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x5c8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004ab6c4;
    puVar1[0x10e] = 0;
    puVar1[0x10f] = 0;
    *(undefined ***)(puVar1 + 0x10c) = &PTR_FUN_004ab310;
    puVar1[0x110] = 0;
    puVar1[0x111] = 0;
    *(undefined ***)(puVar1 + 0x112) = &PTR_FUN_004ab310;
    puVar1[0x114] = 0;
    puVar1[0x115] = 0;
    puVar1[0x116] = 0;
    puVar1[0x117] = 0;
    local_4._0_1_ = 3;
    FUN_004679c0((int *)(puVar1 + 0x23c));
    local_4._0_1_ = 4;
    FUN_004679c0((int *)(puVar1 + 0x274));
    local_4 = CONCAT31(local_4._1_3_,5);
    FUN_004679c0((int *)(puVar1 + 0x2ac));
    *(undefined ***)puVar1 = &PTR_FUN_004b07e8;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

