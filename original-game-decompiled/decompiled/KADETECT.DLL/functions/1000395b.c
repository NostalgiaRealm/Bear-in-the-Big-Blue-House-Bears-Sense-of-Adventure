/* KADETECT.DLL 1000395b FUN_1000395b | reconstructed */

SIZE_T __cdecl FUN_1000395b(undefined *param_1)

{
  byte *pbVar1;
  SIZE_T SVar2;
  undefined4 local_30;
  byte *local_2c;
  uint local_28;
  SIZE_T local_24;
  byte *local_20;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10008308;
  pcStack_10 = FUN_100063a4;
  local_14 = ExceptionList;
  if (DAT_1000d0c8 == 3) {
    ExceptionList = &local_14;
    FUN_10006326(9);
    local_8 = 0;
    local_20 = (byte *)FUN_100050c5((int)param_1);
    if (local_20 != (byte *)0x0) {
      local_24 = *(int *)(param_1 + -4) - 9;
    }
    SVar2 = local_24;
    local_8 = 0xffffffff;
    FUN_100039c5();
    pbVar1 = local_20;
  }
  else {
    ExceptionList = &local_14;
    if (DAT_1000d0c8 != 2) goto LAB_10003a19;
    ExceptionList = &local_14;
    FUN_10006326(9);
    local_8 = 1;
    local_2c = (byte *)FUN_10005e20(param_1,&local_30,&local_28);
    if (local_2c != (byte *)0x0) {
      local_24 = (uint)*local_2c << 4;
    }
    SVar2 = local_24;
    local_8 = 0xffffffff;
    FUN_10003a40();
    pbVar1 = local_2c;
  }
  if (pbVar1 != (byte *)0x0) {
    ExceptionList = local_14;
    return SVar2;
  }
LAB_10003a19:
  SVar2 = HeapSize(DAT_1000d0c4,0,param_1);
  ExceptionList = local_14;
  return SVar2;
}

