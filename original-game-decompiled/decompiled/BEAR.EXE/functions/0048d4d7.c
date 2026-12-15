/* BEAR.EXE 0048d4d7 FUN_0048d4d7 | reconstructed */

DWORD FUN_0048d4d7(undefined4 param_1,int param_2,int *param_3,DWORD param_4)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    FUN_00496897(0x57);
    return 0xffffffff;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  iVar1 = FUN_0048b252(param_1,&param_3);
  if (iVar1 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
    return 0xffffffff;
  }
  if (param_3[0x43] != -1) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
    DVar2 = SetFilePointer((HANDLE)param_3[0x43],param_2,(PLONG)0x0,param_4);
    return DVar2;
  }
  if (param_4 != 0) {
    if (param_4 == 1) {
      if ((param_2 < 0) && ((uint)param_3[0x47] < (uint)-param_2)) {
        param_3[0x47] = 0;
      }
      else {
        param_3[0x47] = param_3[0x47] + param_2;
      }
      goto LAB_0048d5b0;
    }
    if (param_4 != 2) goto LAB_0048d5b0;
    if ((param_2 < 0) && (*(uint *)(param_3[0x45] + 8) < (uint)-param_2)) {
      param_3[0x47] = 0;
      goto LAB_0048d5b0;
    }
    param_2 = *(int *)(param_3[0x45] + 8) + param_2;
  }
  param_3[0x47] = param_2;
LAB_0048d5b0:
  uVar3 = *(int *)(param_3[0x45] + 8) - 1;
  if ((uint)param_3[0x47] < uVar3) {
    uVar3 = param_3[0x47];
  }
  param_3[0x47] = uVar3;
  param_3[0x4e] = 0;
  param_3[0x4f] = 0;
  DVar2 = param_3[0x47];
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  return DVar2;
}

