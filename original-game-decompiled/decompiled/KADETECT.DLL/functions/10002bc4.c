/* KADETECT.DLL 10002bc4 FUN_10002bc4 | reconstructed */

void __cdecl FUN_10002bc4(undefined *param_1)

{
  uint *puVar1;
  int local_2c;
  uint *local_28;
  uint local_24;
  uint *local_20;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10008290;
  pcStack_10 = FUN_100063a4;
  local_14 = ExceptionList;
  if (param_1 == (undefined *)0x0) {
    return;
  }
  if (DAT_1000d0c8 == 3) {
    ExceptionList = &local_14;
    FUN_10006326(9);
    local_8 = 0;
    local_20 = (uint *)FUN_100050c5((int)param_1);
    if (local_20 != (uint *)0x0) {
      FUN_100050f0(local_20,(int)param_1);
    }
    local_8 = 0xffffffff;
    FUN_10002c2e();
    puVar1 = local_20;
  }
  else {
    ExceptionList = &local_14;
    if (DAT_1000d0c8 != 2) goto LAB_10002c90;
    ExceptionList = &local_14;
    FUN_10006326(9);
    local_8 = 1;
    local_28 = (uint *)FUN_10005e20(param_1,&local_2c,&local_24);
    if (local_28 != (uint *)0x0) {
      FUN_10005e77(local_2c,local_24,(byte *)local_28);
    }
    local_8 = 0xffffffff;
    FUN_10002c86();
    puVar1 = local_28;
  }
  if (puVar1 != (uint *)0x0) {
    ExceptionList = local_14;
    return;
  }
LAB_10002c90:
  HeapFree(DAT_1000d0c4,0,param_1);
  ExceptionList = local_14;
  return;
}

