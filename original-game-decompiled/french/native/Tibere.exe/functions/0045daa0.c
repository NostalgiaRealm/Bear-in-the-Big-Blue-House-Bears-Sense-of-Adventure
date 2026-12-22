/* Tibere.exe 0045daa0 FUN_0045daa0 | reconstructed */

ushort * FUN_0045daa0(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a765e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x44,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (puVar1 != (ushort *)0x0) {
    *(undefined ***)puVar1 = &PTR_FUN_004af5cc;
    *(undefined ***)(puVar1 + 10) = &PTR_FUN_004ab310;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    local_4 = 2;
    FUN_00476970((undefined4 *)(puVar1 + 0x10));
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    *(undefined ***)(puVar1 + 0x1a) = &PTR_FUN_004b37ec;
    *(undefined ***)puVar1 = &PTR_FUN_004b37c0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    *(undefined1 *)(puVar1 + 0x18) = 0;
    *(undefined1 *)((int)puVar1 + 0x31) = 0;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

