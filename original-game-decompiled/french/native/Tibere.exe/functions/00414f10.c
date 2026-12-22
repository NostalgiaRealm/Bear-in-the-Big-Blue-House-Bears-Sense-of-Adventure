/* Tibere.exe 00414f10 FUN_00414f10 | reconstructed */

ushort * FUN_00414f10(void)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a60bd;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0046f980(0x1108,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00470b70((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004ab6c4;
    local_4._0_1_ = 1;
    FUN_00468820((undefined4 *)(puVar1 + 0x124));
    *(undefined ***)(puVar1 + 0x7be) = &PTR_FUN_004ab310;
    puVar1[0x7c0] = 0;
    puVar1[0x7c1] = 0;
    puVar1[0x7c2] = 0;
    puVar1[0x7c3] = 0;
    local_4._0_1_ = 3;
    FUN_004679c0((int *)(puVar1 + 0x814));
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_004679c0((int *)(puVar1 + 0x84c));
    *(undefined ***)puVar1 = &PTR_FUN_004ae150;
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (ushort *)0x0;
}

