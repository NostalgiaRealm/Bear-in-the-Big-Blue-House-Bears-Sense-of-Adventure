/* Tibere.exe 00491ab0 FUN_00491ab0 | reconstructed */

int __cdecl FUN_00491ab0(undefined2 *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = 0;
  if (0 < param_3) {
    uVar3 = (ushort)DAT_004c6508;
    bVar2 = *param_2;
    uVar7 = (uint)(short)(ushort)bVar2;
    puVar5 = (ushort *)&DAT_004c6508;
    uVar4 = DAT_004c6508;
    while (uVar3 != 0) {
      iVar6 = iVar6 + 1;
      if ((ushort)((ushort)uVar4 & (ushort)bVar2) == puVar5[1]) {
        if ((int)(uVar7 & *(uint *)(puVar5 + 4)) < *(int *)(puVar5 + 6)) {
          return -1;
        }
        *param_1 = (short)(uVar7 & *(uint *)(puVar5 + 4));
        return iVar6;
      }
      if (param_3 <= iVar6) {
        return -1;
      }
      pbVar1 = param_2 + 1;
      param_2 = param_2 + 1;
      if (((*pbVar1 ^ 0x80) & 0xc0) != 0) {
        return -1;
      }
      puVar5 = puVar5 + 8;
      uVar7 = uVar7 << 6 | (int)(short)(ushort)(*pbVar1 ^ 0x80);
      uVar3 = *puVar5;
      uVar4 = (uint)uVar3;
    }
  }
  return -1;
}

