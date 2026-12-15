/* BEAR.EXE 00487650 FUN_00487650 | reconstructed */

undefined4 * __fastcall FUN_00487650(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004b00c4;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00481610(param_1);
  param_1[0x2d] = &PTR_FUN_004b9ad4;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  *param_1 = &PTR_FUN_004b99e8;
  puVar1 = param_1 + 0x32;
  local_4 = 0;
  FUN_004877b0(puVar1);
  local_4._0_1_ = 1;
  *puVar1 = &PTR_FUN_004b9e08;
  FUN_004689a0((int)puVar1);
  local_4._0_1_ = 2;
  *puVar1 = &PTR_FUN_004ba168;
  FUN_004689a0((int)puVar1);
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x4a) = 1;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  puVar2 = param_1 + 0x50;
  local_4._0_1_ = 3;
  FUN_004877b0(puVar2);
  local_4._0_1_ = 4;
  *puVar2 = &PTR_FUN_004b9e08;
  FUN_004689a0((int)puVar2);
  local_4._0_1_ = 5;
  *puVar2 = &PTR_FUN_004ba168;
  FUN_004689a0((int)puVar2);
  param_1[0x6a] = 0;
  *(undefined1 *)(param_1 + 0x68) = 1;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  *param_1 = &PTR_FUN_004bbbe0;
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_004879c0(param_1,&PTR_FUN_004b1000,100,100);
  param_1[0x4e] = param_1[1];
  param_1[0x4f] = 1;
  FUN_00466c30(param_1,(int)puVar1,0);
  param_1[0x6c] = param_1[1];
  param_1[0x6d] = 2;
  FUN_00466c30(param_1,(int)(param_1 + 0x50),0);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

