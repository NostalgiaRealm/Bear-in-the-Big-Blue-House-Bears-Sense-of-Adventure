/* Tibere.exe 00488239 FUN_00488239 | reconstructed */

undefined4 FUN_00488239(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  DWORD DVar4;
  
  if (param_1 == (uint *)0x0) {
    DVar4 = 0x57;
LAB_00488285:
    FUN_00491410(DVar4);
    uVar2 = 0;
  }
  else {
    if ((char)*param_1 == '\0') {
      DAT_004cce28 = 0;
    }
    else {
      iVar1 = FUN_0048f43e(param_1);
      bVar3 = *(char *)(iVar1 + -1 + (int)param_1) != '\\';
      iVar1 = FUN_0048f43e(param_1);
      if (0x104 < iVar1 + 1 + (uint)bVar3) {
        DVar4 = 0xa1;
        goto LAB_00488285;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      FUN_0048f28d(0x4cce28,param_1,0x104);
      if (bVar3) {
        FUN_0048f4a4((uint *)&DAT_004cce28,(uint *)&DAT_004b5de0,0x104);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
    }
    uVar2 = 1;
  }
  return uVar2;
}

