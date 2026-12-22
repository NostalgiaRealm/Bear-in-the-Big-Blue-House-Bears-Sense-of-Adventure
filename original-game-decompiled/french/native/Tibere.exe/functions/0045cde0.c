/* Tibere.exe 0045cde0 FUN_0045cde0 | reconstructed */

ushort * FUN_0045cde0(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a75d3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0xd30,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004ab6c4;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00468820((undefined4 *)(puVar1 + 0x48));
    *(undefined ***)puVar1 = &PTR_FUN_004b347c;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

