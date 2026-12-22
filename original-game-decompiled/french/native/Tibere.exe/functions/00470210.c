/* Tibere.exe 00470210 FUN_00470210 | reconstructed */

undefined4 FUN_00470210(void *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)0x0;
  if ((DAT_004ccaec == 0) && (FUN_0047033f(), DAT_004ccaec == 0)) {
    FUN_00470161(0x8510007d,(uint *)"SMemFree()",0xffffffff);
  }
  else {
    iVar1 = FUN_0047018c((int)param_1,1,param_2,param_3);
    if (iVar1 != 0) {
      if ((param_1 != (void *)0x0) &&
         (puVar3 = (ushort *)((int)param_1 + -8), (*(byte *)((int)param_1 + -5) & 8) != 0)) {
        puVar3 = *(ushort **)((int)param_1 + -0xc);
      }
      iVar1 = (uint)puVar3[2] * 0x10000;
      EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_004caae0 + *(int *)(iVar1 + 8) * 0x18));
      uVar2 = FUN_00470298(*(int *)(iVar1 + 8),iVar1,param_1,puVar3);
      return uVar2;
    }
  }
  return 0;
}

