/* Tibere.exe 0046edd0 FUN_0046edd0 | reconstructed */

undefined4 * __thiscall FUN_0046edd0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_004b499c;
  if (*(void **)((int)this + 4) != (void *)0x0) {
    FUN_0046edd0(*(void **)((int)this + 4),1);
    *(undefined4 *)((int)this + 4) = 0;
  }
  *(undefined4 *)((int)this + 4) = 0;
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_00470210(this,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
  }
  return this;
}

