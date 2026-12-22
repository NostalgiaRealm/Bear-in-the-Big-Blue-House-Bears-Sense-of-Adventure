/* Tibere.exe 0046e2f0 FUN_0046e2f0 | reconstructed */

int __thiscall
FUN_0046e2f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = param_4;
  pcStack_8 = FUN_004a8a28;
  pvStack_c = ExceptionList;
  for (; (param_1 != 0 && ((undefined4 *)(param_1 + 8) != &param_2));
      param_1 = *(int *)(param_1 + 4)) {
  }
  param_2 = &PTR_FUN_004b4940;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_4 != (undefined4 *)0x0) {
    ExceptionList = &pvStack_c;
    *param_4 = &PTR_FUN_004b48e8;
    if ((void *)param_4[1] != (void *)0x0) {
      FUN_0046f6d0((void *)param_4[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
    param_4 = (undefined4 *)0x0;
  }
  puVar1 = param_5;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = &PTR_FUN_004b4914;
    if ((void *)param_5[1] != (void *)0x0) {
      FUN_0046f720((void *)param_5[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
    param_5 = (undefined4 *)0x0;
  }
  uStack_4 = 0xffffffff;
  FUN_004762f0(&param_2);
  ExceptionList = pvStack_c;
  return param_1;
}

