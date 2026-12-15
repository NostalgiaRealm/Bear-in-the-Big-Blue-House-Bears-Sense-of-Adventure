/* BEAR.EXE 00401980 FUN_00401980 | reconstructed */

undefined4 * __thiscall FUN_00401980(undefined4 *param_1,byte param_2)

{
  if ((param_2 & 2) == 0) {
    FUN_004019f0(param_1);
    if (((param_2 & 1) != 0) && (param_1 != (undefined4 *)0x0)) {
      FUN_004738ac(param_1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
  }
  else {
    FUN_0049d300(param_1,0x14,param_1[-1],FUN_004019f0);
    if (param_1 + -1 != (undefined4 *)0x0) {
      FUN_004738ac(param_1 + -1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      return param_1;
    }
  }
  return param_1;
}

