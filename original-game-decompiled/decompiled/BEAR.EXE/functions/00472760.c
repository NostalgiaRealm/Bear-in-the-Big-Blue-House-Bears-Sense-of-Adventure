/* BEAR.EXE 00472760 FUN_00472760 | reconstructed */

void __thiscall FUN_00472760(void *this,undefined4 param_1)

{
  ushort *puVar1;
  
  puVar1 = FUN_00473000(0xc,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar1 == (ushort *)0x0) {
    puVar1 = (ushort *)0x0;
  }
  else {
    *(undefined ***)puVar1 = &PTR_FUN_004ba8f8;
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

