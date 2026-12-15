/* BEAR.EXE 004afbe0 FUN_004afbe0 | reconstructed */

void FUN_004afbe0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004afacd;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar2 = &PTR_FUN_004bb710;
  uStack_4 = 4;
  FUN_00481ab0((int)puVar2);
  iVar1 = puVar2[0x2c];
  uStack_4 = CONCAT31(uStack_4._1_3_,3);
  puVar2[0x29] = &PTR_FUN_004bb7fc;
  if (iVar1 != 0) {
    FUN_0049d300(iVar1,0x18,*(int *)(iVar1 + -4),FUN_00473d00);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
    puVar2[0x2c] = 0;
  }
  puVar2[0x2b] = 0;
  puVar2[0x2a] = 0;
  puVar2[0x25] = &PTR_FUN_004bb800;
  if ((void *)puVar2[0x28] != (void *)0x0) {
    FUN_004738ac((void *)puVar2[0x28],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    puVar2[0x28] = 0;
  }
  puVar2[0x27] = 0;
  puVar2[0x26] = 0;
  puVar2[0x20] = &PTR_FUN_004b1acc;
  if ((void *)puVar2[0x23] != (void *)0x0) {
    FUN_004738ac((void *)puVar2[0x23],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    puVar2[0x23] = 0;
  }
  puVar2[0x22] = 0;
  puVar2[0x21] = 0;
  puVar2[0x1c] = &PTR_FUN_004b1acc;
  if ((void *)puVar2[0x1f] != (void *)0x0) {
    FUN_004738ac((void *)puVar2[0x1f],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    puVar2[0x1f] = 0;
  }
  puVar2[0x1e] = 0;
  puVar2[0x1d] = 0;
  uStack_4 = 0xffffffff;
  FUN_00466b90(puVar2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

