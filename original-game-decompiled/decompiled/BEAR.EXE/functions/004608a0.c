/* BEAR.EXE 004608a0 FUN_004608a0 | reconstructed */

undefined4 * __thiscall FUN_004608a0(undefined4 *param_1,byte param_2)

{
  if ((param_2 & 2) == 0) {
    FUN_00485110(param_1);
    if (((param_2 & 1) != 0) && (param_1 != (undefined4 *)0x0)) {
      FUN_004738ac(param_1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
  }
  else {
    FUN_0049d300(param_1,0x18,param_1[-1],FUN_00485110);
    if (param_1 + -1 != (undefined4 *)0x0) {
      FUN_004738ac(param_1 + -1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      return param_1;
    }
  }
  return param_1;
}

