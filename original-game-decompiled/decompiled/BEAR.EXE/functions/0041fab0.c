/* BEAR.EXE 0041fab0 FUN_0041fab0 | reconstructed */

ushort * FUN_0041fab0(void)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac3c1;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar1 = FUN_00473000(0x188,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  uStack_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b16e0;
    puVar2 = puVar1 + 0x46;
    iVar3 = 4;
    do {
      puVar2[0] = 3;
      puVar2[1] = 0;
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar1[0x58] = 0;
    puVar1[0x59] = 0;
    puVar1[0x56] = 0;
    puVar1[0x57] = 0;
    puVar1[0x5a] = 0;
    puVar1[0x5b] = 0;
    *(undefined ***)(puVar1 + 0x54) = &PTR_FUN_004b1a68;
    puVar1[0x5c] = 0;
    puVar1[0x5d] = 0;
    puVar1[0x5e] = 0;
    puVar1[0x5f] = 0;
    *(undefined1 *)(puVar1 + 0x60) = 0;
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    FUN_0046ac00((int *)(puVar1 + 100));
    *(undefined ***)puVar1 = &PTR_FUN_004b5928;
    *unaff_FS_OFFSET = uStack_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = uStack_c;
  return (ushort *)0x0;
}

