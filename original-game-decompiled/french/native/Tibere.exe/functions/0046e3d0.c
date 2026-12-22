/* Tibere.exe 0046e3d0 FUN_0046e3d0 | reconstructed */

int * FUN_0046e3d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                  int *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar3 = param_3;
  pcStack_8 = FUN_004a8a48;
  pvStack_c = ExceptionList;
  piVar1 = param_5;
  for (iVar2 = *param_5; (iVar2 != 0 && ((undefined4 *)(iVar2 + 8) != &param_1));
      iVar2 = *(int *)(iVar2 + 4)) {
    piVar1 = (int *)(iVar2 + 4);
  }
  param_1 = &PTR_FUN_004b4940;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_3 != (undefined4 *)0x0) {
    ExceptionList = &pvStack_c;
    *param_3 = &PTR_FUN_004b48e8;
    if ((void *)param_3[1] != (void *)0x0) {
      FUN_0046f6d0((void *)param_3[1],1);
      puVar3[1] = 0;
    }
    puVar3[1] = 0;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00470210(puVar3,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
    param_3 = (undefined4 *)0x0;
  }
  puVar3 = param_4;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = &PTR_FUN_004b4914;
    if ((void *)param_4[1] != (void *)0x0) {
      FUN_0046f720((void *)param_4[1],1);
      puVar3[1] = 0;
    }
    puVar3[1] = 0;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00470210(puVar3,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
    param_4 = (undefined4 *)0x0;
  }
  uStack_4 = 0xffffffff;
  FUN_004762f0(&param_1);
  ExceptionList = pvStack_c;
  return piVar1;
}

