/* Tibere.exe 0049f351 FUN_0049f351 | reconstructed */

int __cdecl FUN_0049f351(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  byte *pbVar5;
  byte *local_10;
  byte *local_c;
  byte local_8;
  byte local_7;
  
  if (DAT_004ce2ac == 0) {
    iVar4 = __strcmpi((char *)param_1,(char *)param_2);
  }
  else {
    local_10 = param_2 + -1;
    local_c = param_1 + -1;
    do {
      uVar2 = (ushort)*param_1;
      pbVar5 = param_1 + 1;
      pbVar1 = local_c + 1;
      if ((*(byte *)((int)&DAT_004ce3c0 + uVar2 + 1) & 4) == 0) {
        param_1 = pbVar5;
        local_c = pbVar1;
        if ((*(byte *)((int)&DAT_004ce3c0 + uVar2 + 1) & 0x10) == 0x10) {
          uVar2 = (ushort)(byte)(&DAT_004ce2c0)[uVar2];
        }
      }
      else if (*pbVar5 == 0) {
        uVar2 = 0;
        param_1 = pbVar5;
        local_c = pbVar1;
      }
      else {
        iVar4 = FUN_0049de1d(DAT_004ce4c4,0x200,(char *)pbVar1,2,(LPWSTR)&local_8,2,DAT_004ce298,1);
        if (iVar4 == 1) {
          uVar2 = (ushort)local_8;
        }
        else {
          if (iVar4 != 2) {
            return 0x7fffffff;
          }
          uVar2 = (ushort)local_8 * 0x100 + (ushort)local_7;
        }
        param_1 = param_1 + 2;
        local_c = local_c + 2;
      }
      uVar3 = (ushort)*param_2;
      pbVar5 = param_2 + 1;
      pbVar1 = local_10 + 1;
      if ((*(byte *)((int)&DAT_004ce3c0 + uVar3 + 1) & 4) == 0) {
        param_2 = pbVar5;
        local_10 = pbVar1;
        if ((*(byte *)((int)&DAT_004ce3c0 + uVar3 + 1) & 0x10) == 0x10) {
          uVar3 = (ushort)(byte)(&DAT_004ce2c0)[uVar3];
        }
      }
      else if (*pbVar5 == 0) {
        uVar3 = 0;
        param_2 = pbVar5;
        local_10 = pbVar1;
      }
      else {
        iVar4 = FUN_0049de1d(DAT_004ce4c4,0x200,(char *)pbVar1,2,(LPWSTR)&local_8,2,DAT_004ce298,1);
        if (iVar4 == 1) {
          uVar3 = (ushort)local_8;
        }
        else {
          if (iVar4 != 2) {
            return 0x7fffffff;
          }
          uVar3 = (ushort)local_8 * 0x100 + (ushort)local_7;
        }
        param_2 = param_2 + 2;
        local_10 = local_10 + 2;
      }
      if (uVar3 != uVar2) {
        return (-(uint)(uVar3 < uVar2) & 2) - 1;
      }
    } while (uVar2 != 0);
    iVar4 = 0;
  }
  return iVar4;
}

