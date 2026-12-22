/* Tibere.exe 0046f2c0 FUN_0046f2c0 | reconstructed */

void __thiscall FUN_0046f2c0(void *this,uint param_1)

{
  ushort *puVar1;
  
  if ((*(uint *)((int)this + 4) != param_1) ||
     (*(int *)((int)this + 8) < (int)*(uint *)((int)this + 4))) {
    if (*(void **)((int)this + 0xc) != (void *)0x0) {
      FUN_00470210(*(void **)((int)this + 0xc),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    *(uint *)((int)this + 4) = param_1;
    *(uint *)((int)this + 8) = param_1;
    if (0 < (int)param_1) {
      puVar1 = FUN_0046f980(param_1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0xc) = puVar1;
    }
  }
  return;
}

