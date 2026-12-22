/* Tibere.exe 0048e224 FUN_0048e224 | reconstructed */

undefined4 FUN_0048e224(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1 == 0) {
    FUN_00491410(0x57);
  }
  else if (DAT_004cdc84 != 0) {
    local_14 = param_2;
    local_10 = param_3;
    local_c = param_4;
    local_8 = param_5;
    uVar1 = FUN_0048d76b(param_6);
    FUN_0048e2b6(&local_14);
    uVar2 = FUN_00489ff6(*(int *)(DAT_004cdc84 + local_10 * 4) +
                         (local_14 << ((byte)DAT_004cdc90 & 0x1f)) + param_1,0,
                         (_RTL_CRITICAL_SECTION *)
                         (local_c - local_14 << ((byte)DAT_004cdc90 & 0x1f)),local_8 - local_10,
                         DAT_004c6320,0,uVar1,0xf00021);
    return uVar2;
  }
  return 0;
}

