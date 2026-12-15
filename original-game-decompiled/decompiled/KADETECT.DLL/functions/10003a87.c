/* KADETECT.DLL 10003a87 FUN_10003a87 | reconstructed */

void __cdecl FUN_10003a87(uint *param_1)

{
  int *piVar1;
  uint dwBytes;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10008320;
  pcStack_10 = FUN_100063a4;
  local_14 = ExceptionList;
  if (DAT_1000d0c8 == 3) {
    ExceptionList = &local_14;
    if (param_1 <= DAT_1000d0c0) {
      ExceptionList = &local_14;
      FUN_10006326(9);
      local_8 = 0;
      piVar1 = FUN_10005419(param_1);
      local_8 = 0xffffffff;
      FUN_10003aee();
      if (piVar1 != (int *)0x0) {
        ExceptionList = local_14;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_14;
    if (DAT_1000d0c8 == 2) {
      if (param_1 == (uint *)0x0) {
        dwBytes = 0x10;
      }
      else {
        dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
      }
      ExceptionList = &local_14;
      if (dwBytes <= DAT_1000c204) {
        ExceptionList = &local_14;
        FUN_10006326(9);
        local_8 = 1;
        piVar1 = FUN_10005ebc(dwBytes >> 4);
        local_8 = 0xffffffff;
        FUN_10003b4d();
        if (piVar1 != (int *)0x0) {
          ExceptionList = local_14;
          return;
        }
      }
      goto LAB_10003b66;
    }
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
LAB_10003b66:
  HeapAlloc(DAT_1000d0c4,0,dwBytes);
  ExceptionList = local_14;
  return;
}

