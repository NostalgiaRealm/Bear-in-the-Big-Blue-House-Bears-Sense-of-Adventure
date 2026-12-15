/* BEAR.EXE 0047b050 FUN_0047b050 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047b050(void)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = DAT_004d1c64;
  for (iVar3 = DAT_004d1c5c; 0 < iVar3; iVar3 = iVar3 + -1) {
    piVar1 = *(int **)((int)pvVar2 + iVar3 * 4 + -4);
    if (piVar1 != (int *)0x0) {
      FUN_0047ac70(piVar1);
      FUN_004738ac(piVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      pvVar2 = DAT_004d1c64;
    }
  }
  if (pvVar2 != (void *)0x0) {
    FUN_004738ac(pvVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    DAT_004d1c64 = (void *)0x0;
  }
  DAT_004d1c60 = 0;
  DAT_004d1c5c = 0;
  pvVar2 = DAT_004d1c7c;
  for (iVar3 = DAT_004d1c74; 0 < iVar3; iVar3 = iVar3 + -1) {
    piVar1 = *(int **)((int)pvVar2 + iVar3 * 4 + -4);
    if (piVar1 != (int *)0x0) {
      FUN_0047ac70(piVar1);
      FUN_004738ac(piVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      pvVar2 = DAT_004d1c7c;
    }
  }
  if (pvVar2 != (void *)0x0) {
    FUN_004738ac(pvVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    DAT_004d1c7c = (void *)0x0;
  }
  _DAT_004d1c78 = 0;
  DAT_004d1c74 = 0;
  return;
}

