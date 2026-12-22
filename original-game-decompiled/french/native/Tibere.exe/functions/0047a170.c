/* Tibere.exe 0047a170 FUN_0047a170 | reconstructed */

undefined4 * __thiscall FUN_0047a170(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_004b512c;
  if (*(void **)((int)this + 0xc) != (void *)0x0) {
    FUN_00470210(*(void **)((int)this + 0xc),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_00470210(this,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
  }
  return this;
}

