/* BEAR.EXE 00485170 FUN_00485170 | reconstructed */

undefined4 * __thiscall FUN_00485170(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  *(undefined ***)this = &PTR_FUN_004bbb58;
  if (iVar1 != 0) {
    FUN_0049d300(iVar1,0x18,*(int *)(iVar1 + -4),FUN_00460890);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_004738ac(this,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
  }
  return this;
}

