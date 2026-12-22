/* Tibere.exe 00475160 FUN_00475160 | reconstructed */

undefined4 * __thiscall FUN_00475160(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 & 2) != 0) {
    puVar1 = param_1 + -1;
    FUN_00499102(param_1,0x14,param_1[-1],FUN_004719e0);
    if (((param_2 & 1) != 0) && (puVar1 != (undefined4 *)0x0)) {
      FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    return puVar1;
  }
  FUN_004719e0(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (undefined4 *)0x0)) {
    FUN_00470210(param_1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
  }
  return param_1;
}

