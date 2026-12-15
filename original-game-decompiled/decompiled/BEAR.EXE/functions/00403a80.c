/* BEAR.EXE 00403a80 FUN_00403a80 | reconstructed */

undefined4 * __fastcall FUN_00403a80(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab341;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004b1390;
  param_1[1] = 0;
  local_4 = 0;
  FUN_0047a110(param_1 + 2);
  local_4._0_1_ = 1;
  FUN_0049d440(param_1 + 0x12,0x10,6,FUN_00403be0);
  local_4._0_1_ = 2;
  FUN_0049d440(param_1 + 0x2a,0x10,6,FUN_00403be0);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_0049d440(param_1 + 0x47,0x10,0x14,FUN_00403c30);
  param_1[0x99] = 0;
  param_1[0x98] = 0;
  param_1[0x9a] = 0;
  param_1[0x97] = &PTR_FUN_004b1ac8;
  param_1[0x9b] = &PTR_FUN_004b1acc;
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = &PTR_FUN_004b1acc;
  param_1[0xa1] = 0;
  param_1[0xa0] = 0;
  param_1[0xa2] = 0;
  *param_1 = &PTR_FUN_004b1a98;
  param_1[5] = 0;
  puVar1 = param_1 + 0xc;
  iVar2 = 6;
  do {
    puVar1[-6] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

