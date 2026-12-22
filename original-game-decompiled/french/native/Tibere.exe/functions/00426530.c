/* Tibere.exe 00426530 FUN_00426530 | reconstructed */

ushort * FUN_00426530(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6a83;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x170,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004ab6c4;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_004679c0((int *)(puVar1 + 100));
    puVar1[0xa8] = 0;
    puVar1[0xa9] = 0;
    puVar1[0xa6] = 0;
    puVar1[0xa7] = 0;
    puVar1[0xaa] = 0;
    puVar1[0xab] = 0;
    *(undefined ***)(puVar1 + 0xa4) = &PTR_FUN_004abd5c;
    puVar1[0xac] = 0;
    puVar1[0xad] = 0;
    puVar1[0xae] = 0;
    puVar1[0xaf] = 0;
    *(undefined1 *)(puVar1 + 0xb0) = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004b0e18;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

