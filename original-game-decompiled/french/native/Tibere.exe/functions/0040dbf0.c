/* Tibere.exe 0040dbf0 FUN_0040dbf0 | reconstructed */

ushort * FUN_0040dbf0(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a5c21;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x1c0,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004ab850;
    puVar1[0x50] = 0;
    puVar1[0x51] = 0;
    puVar1[0x4e] = 0;
    puVar1[0x4f] = 0;
    puVar1[0x52] = 0;
    puVar1[0x53] = 0;
    *(undefined ***)(puVar1 + 0x4c) = &PTR_FUN_004abd5c;
    puVar1[0x54] = 0;
    puVar1[0x55] = 0;
    puVar1[0x56] = 0;
    puVar1[0x57] = 0;
    *(undefined1 *)(puVar1 + 0x58) = 0;
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_004679c0((int *)(puVar1 + 0x8c));
    *(undefined ***)puVar1 = &PTR_FUN_004acb8c;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

