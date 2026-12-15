/* BEAR.EXE 004675c0 FUN_004675c0 | reconstructed */

void __thiscall FUN_004675c0(void *this,undefined4 param_1,int param_2,int param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004adc58;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_00465390((void *)((int)this + 0x2c),&PTR_FUN_004b1000,param_2,param_3);
  *unaff_FS_OFFSET = local_c;
  return;
}

