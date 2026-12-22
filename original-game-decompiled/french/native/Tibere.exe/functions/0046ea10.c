/* Tibere.exe 0046ea10 FUN_0046ea10 | reconstructed */

void __thiscall FUN_0046ea10(void *this,undefined4 param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  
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
    uVar2 = (**(code **)(**(int **)this + 8))(param_2,this);
    (**(code **)(*(int *)puVar1 + 0x28))(uVar2);
    return;
  }
  (**(code **)(*(int *)puVar1 + 0x28))(this);
  return;
}

