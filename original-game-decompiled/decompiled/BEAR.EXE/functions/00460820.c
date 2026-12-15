/* BEAR.EXE 00460820 FUN_00460820 | reconstructed */

void * __thiscall FUN_00460820(void *this,byte param_1)

{
  if ((param_1 & 2) == 0) {
    FUN_00460890((int)this);
    if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
      FUN_004738ac(this,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
  }
  else {
    FUN_0049d300(this,0x18,*(int *)((int)this + -4),FUN_00460890);
    if ((void *)((int)this + -4) != (void *)0x0) {
      FUN_004738ac((void *)((int)this + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      return this;
    }
  }
  return this;
}

