/* Tibere.exe 0048d05f FUN_0048d05f | reconstructed */

undefined4 FUN_0048d05f(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_00491410(0x57);
  }
  else {
    iVar1 = FUN_0048c418((int)param_1);
    if ((iVar1 != 0) && ((int *)param_1[0x16] != (int *)0x0)) {
      iVar1 = *(int *)param_1[0x16];
      if (iVar1 != 0) {
        (*(code *)*DAT_004cdc68)(iVar1);
      }
      if (*(int *)(param_1[0x16] + 4) != 0) {
        (*(code *)DAT_004cdc68[3])(*(int *)(param_1[0x16] + 4));
      }
      FUN_00470210((void *)param_1[0x16],(uint *)"svid.cpp",0x3cd);
      param_1[0x16] = 0;
      if ((HANDLE)param_1[2] != (HANDLE)0xffffffff) {
        CloseHandle((HANDLE)param_1[2]);
        param_1[2] = -1;
      }
      if ((void *)param_1[0x13] != (void *)0x0) {
        FUN_00470210((void *)param_1[0x13],(uint *)"svid.cpp",0x3d6);
        param_1[0x13] = 0;
        param_1[0xb] = 0;
      }
      if ((void *)param_1[0x28] != (void *)0x0) {
        FUN_00470210((void *)param_1[0x28],(uint *)"svid.cpp",0x3dc);
      }
      FUN_0048d56c(param_1);
      return 1;
    }
  }
  return 0;
}

