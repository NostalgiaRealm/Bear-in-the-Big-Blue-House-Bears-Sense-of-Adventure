/* BEAR.EXE 004ae540 FUN_004ae540 | reconstructed */

void FUN_004ae540(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004ae4e8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *(undefined4 *)(iVar2 + 8) = &PTR_FUN_004ba898;
  puVar1 = *(undefined4 **)(iVar2 + 0x10);
  uStack_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004ba868;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046df20((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004ba838;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046df70((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0((undefined4 *)(iVar2 + 8));
  *unaff_FS_OFFSET = uStack_c;
  return;
}

