/* Tibere.exe 00491bf0 FUN_00491bf0 | reconstructed */

int __cdecl FUN_00491bf0(byte *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  if (0 < param_2) {
    puVar4 = (ushort *)&DAT_004c6508;
    bVar1 = *param_1;
    uVar2 = (ushort)DAT_004c6508;
    uVar6 = (uint)bVar1;
    uVar3 = DAT_004c6508;
    while (uVar2 != 0) {
      iVar5 = iVar5 + 1;
      if (((int)(short)uVar3 & (uint)bVar1) == (int)(short)puVar4[1]) {
        if ((int)(*(uint *)(puVar4 + 4) & uVar6) < *(int *)(puVar4 + 6)) {
          return -1;
        }
        return iVar5;
      }
      if (param_2 <= iVar5) {
        return -1;
      }
      param_1 = param_1 + 1;
      if (((*param_1 ^ 0x80) & 0xc0) != 0) {
        return -1;
      }
      puVar4 = puVar4 + 8;
      uVar6 = uVar6 << 6 | *param_1 ^ 0x80;
      uVar2 = *puVar4;
      uVar3 = (uint)uVar2;
    }
  }
  return -1;
}

