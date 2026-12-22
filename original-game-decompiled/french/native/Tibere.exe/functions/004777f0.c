/* Tibere.exe 004777f0 FUN_004777f0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004777f0(void)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = DAT_004cccd4;
  for (iVar3 = DAT_004ccccc; 0 < iVar3; iVar3 = iVar3 + -1) {
    piVar1 = *(int **)((int)pvVar2 + iVar3 * 4 + -4);
    if (piVar1 != (int *)0x0) {
      FUN_00477400(piVar1);
      FUN_00470210(piVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      pvVar2 = DAT_004cccd4;
    }
  }
  if (pvVar2 != (void *)0x0) {
    FUN_00470210(pvVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    DAT_004cccd4 = (void *)0x0;
  }
  DAT_004cccd0 = 0;
  DAT_004ccccc = 0;
  pvVar2 = DAT_004cccec;
  for (iVar3 = DAT_004ccce4; 0 < iVar3; iVar3 = iVar3 + -1) {
    piVar1 = *(int **)((int)pvVar2 + iVar3 * 4 + -4);
    if (piVar1 != (int *)0x0) {
      FUN_00477400(piVar1);
      FUN_00470210(piVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      pvVar2 = DAT_004cccec;
    }
  }
  if (pvVar2 != (void *)0x0) {
    FUN_00470210(pvVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    DAT_004cccec = (void *)0x0;
  }
  _DAT_004ccce8 = 0;
  DAT_004ccce4 = 0;
  return;
}

