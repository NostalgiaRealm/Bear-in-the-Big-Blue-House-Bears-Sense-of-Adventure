/* Tibere.exe 00465730 FUN_00465730 | reconstructed */

ushort * FUN_00465730(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8053;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x60,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (puVar1 != (ushort *)0x0) {
    *(undefined ***)(puVar1 + 6) = &PTR_FUN_004ab62c;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    *(undefined ***)(puVar1 + 0x10) = &PTR_FUN_004ab310;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    *(undefined ***)(puVar1 + 0x16) = &PTR_FUN_004ab508;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    local_4 = 1;
    *(undefined ***)puVar1 = &PTR_FUN_004b3e4c;
    FUN_004658f0((int)puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

