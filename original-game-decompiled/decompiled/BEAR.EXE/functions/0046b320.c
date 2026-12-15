/* BEAR.EXE 0046b320 FUN_0046b320 | reconstructed */

void __thiscall
FUN_0046b320(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_FS_OFFSET;
  undefined **local_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ae178;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_1c = param_1;
  local_18 = param_2;
  local_24[0] = &PTR_FUN_004ba408;
  local_14 = param_3;
  local_10 = param_4;
  local_4 = 0;
  (**(code **)(*(int *)this + 0xec))(0,local_24);
  *unaff_FS_OFFSET = local_14;
  return;
}

