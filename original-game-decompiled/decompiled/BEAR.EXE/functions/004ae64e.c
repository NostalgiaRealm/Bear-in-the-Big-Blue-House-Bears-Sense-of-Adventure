/* BEAR.EXE 004ae64e FUN_004ae64e | reconstructed */

void FUN_004ae64e(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  iVar3 = *(int *)(unaff_EBP + -0x14);
  pcStack_8 = FUN_004ae4cb;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *(undefined4 *)(iVar3 + 0x18fc) = &PTR_FUN_004ba800;
  puVar1 = *(undefined4 **)(iVar3 + 0x1904);
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_004ba8c8;
      uStack_4._0_1_ = 1;
      uStack_4._1_3_ = 0;
      if ((void *)puVar1[1] != (void *)0x0) {
        FUN_0046e5f0((void *)puVar1[1],1);
        puVar1[1] = 0;
      }
      puVar1[1] = 0;
      puVar1[2] = &PTR_FUN_004ba898;
      puVar2 = (undefined4 *)puVar1[4];
      uStack_4 = CONCAT31(uStack_4._1_3_,2);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = &PTR_FUN_004ba868;
        if ((void *)puVar2[1] != (void *)0x0) {
          FUN_0046df20((void *)puVar2[1],1);
          puVar2[1] = 0;
        }
        puVar2[1] = 0;
        FUN_004738ac(puVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
        puVar1[4] = 0;
      }
      puVar2 = (undefined4 *)puVar1[5];
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = &PTR_FUN_004ba838;
        if ((void *)puVar2[1] != (void *)0x0) {
          FUN_0046df70((void *)puVar2[1],1);
          puVar2[1] = 0;
        }
        puVar2[1] = 0;
        FUN_004738ac(puVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
        puVar1[5] = 0;
      }
      uStack_4 = uStack_4 & 0xffffff00;
      FUN_00479bb0(puVar1 + 2);
      FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    *(undefined4 *)(iVar3 + 0x1904) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0((undefined4 *)(iVar3 + 0x18fc));
  *unaff_FS_OFFSET = uStack_c;
  return;
}

