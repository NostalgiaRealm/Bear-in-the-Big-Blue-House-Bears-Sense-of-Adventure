/* Tibere.exe 00491b30 FUN_00491b30 | reconstructed */

int __cdecl FUN_00491b30(byte *param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar3 = param_2 & 0xffff;
  psVar4 = (short *)&DAT_004c6508;
  sVar1 = (short)DAT_004c6508;
  while( true ) {
    if (sVar1 == 0) {
      return -1;
    }
    iVar5 = iVar5 + 1;
    if ((int)uVar3 <= *(int *)(psVar4 + 4)) break;
    psVar4 = psVar4 + 8;
    sVar1 = *psVar4;
  }
  iVar2 = (int)psVar4[2];
  *param_1 = (byte)((int)uVar3 >> ((byte)psVar4[2] & 0x1f)) | *(byte *)(psVar4 + 1);
  while (0 < iVar2) {
    iVar2 = iVar2 + -6;
    param_1 = param_1 + 1;
    *param_1 = (byte)((int)uVar3 >> ((byte)iVar2 & 0x1f)) & 0x3f | 0x80;
  }
  return iVar5;
}

