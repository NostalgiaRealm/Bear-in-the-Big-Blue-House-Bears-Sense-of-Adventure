/* BEAR.EXE 00497050 FUN_00497050 | reconstructed */

int __cdecl FUN_00497050(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  
  iVar2 = 0;
  if (0 < param_2) {
    puVar4 = (ushort *)&DAT_004cb498;
    bVar1 = *param_1;
    uVar3 = DAT_004cb498;
    uVar5 = (uint)bVar1;
    if ((short)DAT_004cb498 != 0) {
      while (iVar2 = iVar2 + 1, ((uint)bVar1 & (int)(short)uVar3) != (int)(short)puVar4[1]) {
        if (param_2 <= iVar2) {
          return -1;
        }
        param_1 = param_1 + 1;
        if (((*param_1 ^ 0x80) & 0xc0) != 0) {
          return -1;
        }
        puVar4 = puVar4 + 8;
        uVar5 = uVar5 << 6 | *param_1 ^ 0x80;
        uVar3 = (uint)*puVar4;
        if (*puVar4 == 0) {
          return -1;
        }
      }
      if (*(int *)(puVar4 + 6) <= (int)(*(uint *)(puVar4 + 4) & uVar5)) {
        return iVar2;
      }
    }
  }
  return -1;
}

