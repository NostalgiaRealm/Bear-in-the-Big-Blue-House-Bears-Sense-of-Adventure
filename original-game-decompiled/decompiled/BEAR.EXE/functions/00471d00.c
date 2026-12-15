/* BEAR.EXE 00471d00 FUN_00471d00 | reconstructed */

void __thiscall FUN_00471d00(void *this,undefined4 param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  
  puVar1 = FUN_00473000(0xc,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar1 == (ushort *)0x0) {
    puVar1 = (ushort *)0x0;
  }
  else {
    *(undefined ***)puVar1 = &PTR_FUN_004ba868;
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

