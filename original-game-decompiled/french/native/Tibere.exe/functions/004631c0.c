/* Tibere.exe 004631c0 FUN_004631c0 | reconstructed */

undefined4 * __thiscall FUN_004631c0(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  *(undefined ***)this = &PTR_FUN_004b3b1c;
  if (iVar1 != 0) {
    FUN_00499102(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_00476a80);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_00470210((void *)(iVar1 + -4),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_00470210(this,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
  }
  return this;
}

