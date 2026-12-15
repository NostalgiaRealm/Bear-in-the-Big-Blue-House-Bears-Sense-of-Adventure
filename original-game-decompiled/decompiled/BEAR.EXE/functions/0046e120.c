/* BEAR.EXE 0046e120 FUN_0046e120 | reconstructed */

int * FUN_0046e120(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                  int *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar3 = param_3;
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004ae528;
  *unaff_FS_OFFSET = &uStack_c;
  piVar1 = param_5;
  for (iVar2 = *param_5; (iVar2 != 0 && ((undefined4 *)(iVar2 + 8) != &param_1));
      iVar2 = *(int *)(iVar2 + 4)) {
    piVar1 = (int *)(iVar2 + 4);
  }
  param_1 = &PTR_FUN_004ba898;
  uStack_4 = 0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = &PTR_FUN_004ba868;
    if ((void *)param_3[1] != (void *)0x0) {
      FUN_0046df20((void *)param_3[1],1);
      puVar3[1] = 0;
    }
    puVar3[1] = 0;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_004738ac(puVar3,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    param_3 = (undefined4 *)0x0;
  }
  puVar3 = param_4;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = &PTR_FUN_004ba838;
    if ((void *)param_4[1] != (void *)0x0) {
      FUN_0046df70((void *)param_4[1],1);
      puVar3[1] = 0;
    }
    puVar3[1] = 0;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_004738ac(puVar3,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    param_4 = (undefined4 *)0x0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0(&param_1);
  *unaff_FS_OFFSET = uStack_c;
  return piVar1;
}

