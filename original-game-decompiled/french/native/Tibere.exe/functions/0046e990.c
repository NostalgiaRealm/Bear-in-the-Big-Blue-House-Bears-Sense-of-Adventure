/* Tibere.exe 0046e990 FUN_0046e990 | reconstructed */

void __thiscall FUN_0046e990(void *this,undefined4 param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  
  puVar1 = FUN_0046f980(0xc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (puVar1 == (ushort *)0x0) {
    puVar1 = (ushort *)0x0;
  }
  else {
    *(undefined ***)puVar1 = &PTR_FUN_004b48e8;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)(puVar1 + 4) = param_1;
  }
  if (*(int **)this == (int *)0x0) {
    *(ushort **)this = puVar1;
    return;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(**(int **)this + 4))(param_2);
    (**(code **)(*(int *)puVar1 + 0x20))(iVar2 + 4);
    return;
  }
  (**(code **)(*(int *)puVar1 + 0x20))(this);
  return;
}

