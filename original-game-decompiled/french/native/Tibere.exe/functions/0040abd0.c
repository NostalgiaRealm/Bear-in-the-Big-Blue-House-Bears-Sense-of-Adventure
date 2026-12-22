/* Tibere.exe 0040abd0 FUN_0040abd0 | reconstructed */

ushort * FUN_0040abd0(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a5b1b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x178,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)(puVar1 + 0xac) = &PTR_FUN_004ab310;
    puVar1[0xae] = 0;
    puVar1[0xaf] = 0;
    puVar1[0xb0] = 0;
    puVar1[0xb1] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004ac548;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

