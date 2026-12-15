/* BEAR.EXE 0048d447 FUN_0048d447 | reconstructed */

undefined4 FUN_0048d447(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  DWORD DVar4;
  
  if (param_1 == (uint *)0x0) {
    DVar4 = 0x57;
LAB_0048d494:
    FUN_00496897(DVar4);
    uVar2 = 0;
  }
  else {
    if ((char)*param_1 == '\0') {
      DAT_004d1dc8 = 0;
    }
    else {
      iVar1 = FUN_00494b8f(param_1);
      bVar3 = *(char *)(iVar1 + -1 + (int)param_1) != '\\';
      iVar1 = FUN_00494b8f(param_1);
      if (0x104 < iVar1 + 1 + (uint)bVar3) {
        DVar4 = 0xa1;
        goto LAB_0048d494;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
      FUN_004949dd(0x4d1dc8,param_1,0x104);
      if (bVar3) {
        FUN_00494bf8((uint *)&DAT_004d1dc8,(uint *)&DAT_004bbe08,0x104);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
    }
    uVar2 = 1;
  }
  return uVar2;
}

