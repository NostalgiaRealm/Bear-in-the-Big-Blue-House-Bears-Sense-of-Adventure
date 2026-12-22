/* Tibere.exe 00477790 FUN_00477790 | reconstructed */

void FUN_00477790(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_004cccd4;
  iVar2 = DAT_004ccccc;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar1 = *(int **)(iVar3 + iVar2 * 4);
    if (*(char *)((int)piVar1 + 5) != '\0') {
      FUN_00477730(piVar1);
      piVar1 = *(int **)(DAT_004cccd4 + iVar2 * 4);
      iVar3 = DAT_004cccd4;
      if (((char)piVar1[1] != '\0') && (piVar1 != (int *)0x0)) {
        FUN_00477400(piVar1);
        FUN_00470210(piVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
        iVar3 = DAT_004cccd4;
      }
    }
  }
  return;
}

