/* Tibere.exe 00475640 FUN_00475640 | reconstructed */

ushort * FUN_00475640(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a939e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x48,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_0041b830((undefined4 *)puVar1);
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004af59c;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *(undefined ***)(puVar1 + 8) = &PTR_FUN_004ab310;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_0041b830((undefined4 *)(puVar1 + 0xe));
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    *(undefined ***)(puVar1 + 0xe) = &PTR_FUN_004ab508;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    *(undefined ***)(puVar1 + 0x1c) = &PTR_FUN_004ab310;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004b3e1c;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

