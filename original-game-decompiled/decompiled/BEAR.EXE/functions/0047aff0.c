/* BEAR.EXE 0047aff0 FUN_0047aff0 | reconstructed */

void FUN_0047aff0(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_004d1c5c;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar1 = *(int **)(DAT_004d1c64 + iVar2 * 4);
    if (*(char *)((int)piVar1 + 5) != '\0') {
      FUN_0047afa0(piVar1);
      piVar1 = *(int **)(DAT_004d1c64 + iVar2 * 4);
      if (((char)piVar1[1] != '\0') && (piVar1 != (int *)0x0)) {
        FUN_0047ac70(piVar1);
        FUN_004738ac(piVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      }
    }
  }
  return;
}

