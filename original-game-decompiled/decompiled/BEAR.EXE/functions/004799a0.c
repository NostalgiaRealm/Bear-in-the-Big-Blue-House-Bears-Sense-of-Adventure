/* BEAR.EXE 004799a0 FUN_004799a0 | reconstructed */

undefined4 * __thiscall FUN_004799a0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_004baee4;
  if (*(void **)((int)this + 0xc) != (void *)0x0) {
    FUN_004738ac(*(void **)((int)this + 0xc),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_004738ac(this,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
  }
  return this;
}

