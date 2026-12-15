/* BEAR.EXE 00496f00 FUN_00496f00 | reconstructed */

int __cdecl FUN_00496f00(undefined2 *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  
  iVar3 = 0;
  if (0 < param_3) {
    bVar2 = *param_2;
    uVar6 = (uint)(short)(ushort)bVar2;
    puVar5 = (ushort *)&DAT_004cb498;
    uVar4 = DAT_004cb498;
    if ((short)DAT_004cb498 != 0) {
      while (iVar3 = iVar3 + 1, (ushort)((ushort)bVar2 & (ushort)uVar4) != puVar5[1]) {
        if (param_3 <= iVar3) {
          return -1;
        }
        pbVar1 = param_2 + 1;
        param_2 = param_2 + 1;
        if (((*pbVar1 ^ 0x80) & 0xc0) != 0) {
          return -1;
        }
        puVar5 = puVar5 + 8;
        uVar6 = uVar6 << 6 | (int)(short)(ushort)(*pbVar1 ^ 0x80);
        uVar4 = (uint)*puVar5;
        if (*puVar5 == 0) {
          return -1;
        }
      }
      if (*(int *)(puVar5 + 6) <= (int)(uVar6 & *(uint *)(puVar5 + 4))) {
        *param_1 = (short)(uVar6 & *(uint *)(puVar5 + 4));
        return iVar3;
      }
    }
  }
  return -1;
}

