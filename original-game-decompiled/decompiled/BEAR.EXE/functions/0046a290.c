/* BEAR.EXE 0046a290 thunk_FUN_00468930 | reconstructed */

void __fastcall thunk_FUN_00468930(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004addc8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = (int)&PTR_FUN_004b9e08;
  uStack_4 = 0;
  FUN_004691e0(param_1);
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 0x30))();
    param_1[0x10] = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00466b90(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

