/* BEAR.EXE 00467680 FUN_00467680 | reconstructed */

void __thiscall
FUN_00467680(void *this,undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004adc98;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_004676f0((void *)((int)this + 0x2c),&PTR_FUN_004b11f8,param_2,param_3,param_4,param_5);
  *unaff_FS_OFFSET = local_c;
  return;
}

