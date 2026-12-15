/* BEAR.EXE 004b00d0 FUN_004b00d0 | reconstructed */

void FUN_004b00d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x10);
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004ad7b8;
  *unaff_FS_OFFSET = &uStack_c;
  iVar1 = puVar2[0x30];
  uStack_4 = 0;
  puVar2[0x2d] = &PTR_FUN_004b9ad4;
  if (iVar1 != 0) {
    if (iVar1 != 0) {
      FUN_0049d300(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_0047a240);
      if ((void *)(iVar1 + -4) != (void *)0x0) {
        FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
    puVar2[0x30] = 0;
  }
  puVar2[0x2f] = 0;
  puVar2[0x2e] = 0;
  uStack_4 = 0xffffffff;
  FUN_00481c10(puVar2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

