/* BEAR.EXE 004ae402 FUN_004ae402 | reconstructed */

void FUN_004ae402(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x10);
  puVar1 = *(undefined4 **)(iVar2 + 0x18a4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004ba868;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046df20((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    *(undefined4 *)(iVar2 + 0x18a4) = 0;
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x18a8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004ba8f8;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046ea40((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    *(undefined4 *)(iVar2 + 0x18a8) = 0;
  }
  return;
}

