/* KADETECT.DLL 10001080 FUN_10001080 | reconstructed */

undefined4 * __fastcall FUN_10001080(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_10007d82;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  uVar1 = FUN_100012b0();
  switch(uVar1) {
  case 1:
    puVar2 = operator_new(0x14);
    local_4 = 4;
    goto LAB_100011dd;
  case 2:
    puVar2 = operator_new(0x14);
    local_4 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      *param_1 = 0;
      ExceptionList = local_c;
      return param_1;
    }
    puVar2 = FUN_10001ed0(puVar2);
    *param_1 = puVar2;
    ExceptionList = local_c;
    return param_1;
  case 3:
    puVar2 = operator_new(0x14);
    local_4 = 1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_10001e00(puVar2);
      *puVar2 = &PTR_FUN_100081ac;
      *param_1 = puVar2;
      ExceptionList = local_c;
      return param_1;
    }
    break;
  case 4:
    puVar2 = operator_new(0x14);
    local_4 = 2;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_10001e00(puVar2);
      *puVar2 = &PTR_FUN_1000818c;
      *param_1 = puVar2;
      ExceptionList = local_c;
      return param_1;
    }
    break;
  case 5:
    puVar2 = operator_new(0x14);
    local_4 = 3;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_10001e00(puVar2);
      *puVar2 = &PTR_FUN_1000816c;
      *param_1 = puVar2;
      ExceptionList = local_c;
      return param_1;
    }
    break;
  default:
    puVar2 = operator_new(0x14);
    local_4 = 5;
LAB_100011dd:
    if (puVar2 != (undefined4 *)0x0) {
      FUN_10001e00(puVar2);
      *puVar2 = &PTR_FUN_1000814c;
      *param_1 = puVar2;
      ExceptionList = local_c;
      return param_1;
    }
  }
  *param_1 = 0;
  ExceptionList = local_c;
  return param_1;
}

