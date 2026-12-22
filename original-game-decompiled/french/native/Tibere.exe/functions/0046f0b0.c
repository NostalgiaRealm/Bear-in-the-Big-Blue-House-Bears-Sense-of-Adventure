/* Tibere.exe 0046f0b0 FUN_0046f0b0 | reconstructed */

void __thiscall FUN_0046f0b0(void *this,undefined4 param_1)

{
  ushort *puVar1;
  
  puVar1 = FUN_0046f980(0xc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (puVar1 == (ushort *)0x0) {
    puVar1 = (ushort *)0x0;
  }
  else {
    *(undefined ***)puVar1 = &PTR_FUN_004b499c;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)(puVar1 + 4) = param_1;
  }
  if (*(int *)((int)this + 4) != 0) {
    (**(code **)(*(int *)puVar1 + 0x20))((undefined4 *)((int)this + 4));
    return;
  }
  *(undefined4 *)((int)this + 4) = puVar1;
  return;
}

