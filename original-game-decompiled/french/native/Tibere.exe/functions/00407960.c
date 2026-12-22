/* Tibere.exe 00407960 FUN_00407960 | reconstructed */

void __thiscall FUN_00407960(void *this,int param_1)

{
  ushort *puVar1;
  
  if ((*(int *)((int)this + 4) != param_1) || (*(int *)((int)this + 8) < *(int *)((int)this + 4))) {
    if (*(void **)((int)this + 0xc) != (void *)0x0) {
      FUN_00470210(*(void **)((int)this + 0xc),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    *(int *)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_1;
    if (0 < param_1) {
      puVar1 = FUN_0046f980(param_1 * 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0xc) = puVar1;
    }
  }
  return;
}

