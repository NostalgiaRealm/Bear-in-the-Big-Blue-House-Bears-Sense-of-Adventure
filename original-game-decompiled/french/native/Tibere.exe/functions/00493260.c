/* Tibere.exe 00493260 FUN_00493260 | reconstructed */

void * __thiscall FUN_00493260(void *this,byte param_1)

{
  void *pvVar1;
  
  if ((param_1 & 2) != 0) {
    pvVar1 = (void *)((int)this + -4);
    FUN_00499102(this,0x18,*(int *)((int)this + -4),FUN_004932f0);
    if (((param_1 & 1) != 0) && (pvVar1 != (void *)0x0)) {
      FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    return pvVar1;
  }
  FUN_004932f0((int)this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_00470210(this,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
  }
  return this;
}

