/* BEAR.EXE 0046d410 FUN_0046d410 | reconstructed */

int __thiscall FUN_0046d410(void *this,ushort *param_1,int param_2)

{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  
  (**(code **)(*(int *)param_1 + 0x2c))(param_2);
  puVar2 = FUN_00473000(0xc,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar2 == (ushort *)0x0) {
    param_1 = (ushort *)0x0;
  }
  else {
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined ***)puVar2 = &PTR_FUN_004ba790;
    *(ushort **)(puVar2 + 4) = param_1;
    *(int *)(param_1 + 2) = param_2;
    param_1 = puVar2;
  }
  uVar4 = param_2 - 1U >> 8 & 0xff;
  piVar1 = (int *)((int)this + uVar4 * 4 + 8);
  if (*(int *)((int)this + uVar4 * 4 + 8) == 0) {
    puVar2 = FUN_00473000(0x400,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
    *piVar1 = (int)puVar2;
    for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2[0] = 0;
      puVar2[1] = 0;
      puVar2 = puVar2 + 2;
    }
  }
  *(ushort **)(*piVar1 + (param_2 - 1U & 0xff) * 4) = param_1;
  return param_2;
}

