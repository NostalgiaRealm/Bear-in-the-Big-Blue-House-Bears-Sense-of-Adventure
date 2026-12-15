/* BEAR.EXE 00496f90 FUN_00496f90 | reconstructed */

int __cdecl FUN_00496f90(byte *param_1,uint param_2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = param_2 & 0xffff;
  psVar2 = (short *)&DAT_004cb498;
  if ((short)DAT_004cb498 == 0) {
    return -1;
  }
  do {
    iVar4 = iVar4 + 1;
    if ((int)uVar3 <= *(int *)(psVar2 + 4)) {
      iVar1 = (int)psVar2[2];
      *param_1 = (byte)((int)uVar3 >> ((byte)psVar2[2] & 0x1f)) | *(byte *)(psVar2 + 1);
      while (0 < iVar1) {
        iVar1 = iVar1 + -6;
        param_1 = param_1 + 1;
        *param_1 = (byte)((int)uVar3 >> ((byte)iVar1 & 0x1f)) & 0x3f | 0x80;
      }
      return iVar4;
    }
    psVar2 = psVar2 + 8;
  } while (*psVar2 != 0);
  return -1;
}

