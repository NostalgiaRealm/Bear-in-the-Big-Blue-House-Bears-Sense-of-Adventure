/* BEAR.EXE 004a4b10 FUN_004a4b10 | reconstructed */

int __cdecl FUN_004a4b10(byte *param_1,byte *param_2)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  ushort uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar5 = param_2;
  if (DAT_004d31a4 == 0) {
    iVar2 = __strcmpi((char *)param_1,(char *)param_2);
    return iVar2;
  }
  while( true ) {
    uVar4 = (ushort)*param_1;
    pbVar3 = param_1 + 1;
    if ((*(byte *)((int)&DAT_004d30a0 + uVar4 + 1) & 4) == 0) {
      if ((0x40 < uVar4) && (uVar4 < 0x5b)) {
        uVar4 = uVar4 + 0x20;
      }
    }
    else if (*pbVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_004a32f0(DAT_004d31a8,0x200,(char *)param_1,(LPCWSTR)0x2,(LPWSTR)&param_2,2,
                           DAT_004d31a4);
      if (iVar2 == 1) {
        uVar4 = (ushort)param_2 & 0xff;
        pbVar3 = param_1 + 2;
      }
      else {
        if (iVar2 != 2) {
          return 0x7fffffff;
        }
        uVar4 = (ushort)param_2 * 0x100 + ((ushort)((uint)param_2 >> 8) & 0xff);
        pbVar3 = param_1 + 2;
      }
    }
    uVar1 = (ushort)*pbVar5;
    pbVar6 = pbVar5 + 1;
    if ((*(byte *)((int)&DAT_004d30a0 + uVar1 + 1) & 4) == 0) {
      if ((0x40 < uVar1) && (uVar1 < 0x5b)) {
        uVar1 = uVar1 + 0x20;
      }
    }
    else if (*pbVar6 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_004a32f0(DAT_004d31a8,0x200,(char *)pbVar5,(LPCWSTR)0x2,(LPWSTR)&param_2,2,
                           DAT_004d31a4);
      if (iVar2 == 1) {
        uVar1 = (ushort)param_2 & 0xff;
        pbVar6 = pbVar5 + 2;
      }
      else {
        if (iVar2 != 2) {
          return 0x7fffffff;
        }
        uVar1 = (ushort)param_2 * 0x100 + ((ushort)((uint)param_2 >> 8) & 0xff);
        pbVar6 = pbVar5 + 2;
      }
    }
    if (uVar1 != uVar4) break;
    param_1 = pbVar3;
    pbVar5 = pbVar6;
    if (uVar4 == 0) {
      return 0;
    }
  }
  return (-(uint)(uVar1 < uVar4) & 2) - 1;
}

