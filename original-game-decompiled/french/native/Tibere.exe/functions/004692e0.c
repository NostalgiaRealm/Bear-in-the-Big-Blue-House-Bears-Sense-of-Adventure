/* Tibere.exe 004692e0 FUN_004692e0 | reconstructed */

undefined4 * __thiscall FUN_004692e0(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 & 2) != 0) {
    puVar1 = (undefined4 *)((int)this + -4);
    FUN_00499102(this,0x18,*(int *)((int)this + -4),FUN_00469c10);
    if (((param_1 & 1) != 0) && (puVar1 != (undefined4 *)0x0)) {
      FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    return puVar1;
  }
  FUN_00469c10(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_00470210(this,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
  }
  return this;
}

