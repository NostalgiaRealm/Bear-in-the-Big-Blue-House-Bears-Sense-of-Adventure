/* BEAR.EXE 0046e030 FUN_0046e030 | reconstructed */

int __thiscall
FUN_0046e030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = param_4;
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004ae508;
  *unaff_FS_OFFSET = &uStack_c;
  for (; (param_1 != 0 && ((undefined4 *)(param_1 + 8) != &param_2));
      param_1 = *(int *)(param_1 + 4)) {
  }
  param_2 = &PTR_FUN_004ba898;
  uStack_4 = 0;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = &PTR_FUN_004ba868;
    if ((void *)param_4[1] != (void *)0x0) {
      FUN_0046df20((void *)param_4[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    param_4 = (undefined4 *)0x0;
  }
  puVar1 = param_5;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = &PTR_FUN_004ba838;
    if ((void *)param_5[1] != (void *)0x0) {
      FUN_0046df70((void *)param_5[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    param_5 = (undefined4 *)0x0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0(&param_2);
  *unaff_FS_OFFSET = uStack_c;
  return param_1;
}

