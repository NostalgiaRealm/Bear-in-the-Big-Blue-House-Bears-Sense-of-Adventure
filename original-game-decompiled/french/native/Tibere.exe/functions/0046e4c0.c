/* Tibere.exe 0046e4c0 FUN_0046e4c0 | reconstructed */

void __thiscall FUN_0046e4c0(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0xc))(param_1);
  if (*piVar1 != 0) {
    *piVar1 = *(int *)((int)this + 4);
    *(undefined4 *)((int)this + 4) = 0;
    if (((char)param_1 != '\0') && (this != (void *)0x0)) {
      FUN_0046e0c0(this);
      FUN_00470210(this,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
  }
  return;
}

