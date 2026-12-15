/* BEAR.EXE 004738ac FUN_004738ac | reconstructed */

undefined4 FUN_004738ac(void *param_1,uint *param_2,DWORD param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)0x0;
  if ((DAT_004d1a74 == 0) && (FUN_004739db(), DAT_004d1a74 == 0)) {
    FUN_004737fd(0x8510007d,(uint *)"SMemFree()",0xffffffff);
  }
  else {
    iVar1 = FUN_00473828((int)param_1,1,param_2,param_3);
    if (iVar1 != 0) {
      if ((param_1 != (void *)0x0) &&
         (puVar3 = (ushort *)((int)param_1 + -8), (*(byte *)((int)param_1 + -5) & 8) != 0)) {
        puVar3 = *(ushort **)((int)param_1 + -0xc);
      }
      iVar1 = (uint)puVar3[2] * 0x10000;
      EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_004cfa60 + *(int *)(iVar1 + 8) * 0x18));
      uVar2 = FUN_00473934(*(int *)(iVar1 + 8),iVar1,param_1,puVar3);
      return uVar2;
    }
  }
  return 0;
}

