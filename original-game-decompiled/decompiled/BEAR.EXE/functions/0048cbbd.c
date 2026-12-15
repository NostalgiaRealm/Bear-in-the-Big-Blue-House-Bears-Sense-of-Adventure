/* BEAR.EXE 0048cbbd FUN_0048cbbd | reconstructed */

undefined4 __fastcall FUN_0048cbbd(uint *param_1)

{
  UINT UVar1;
  BOOL BVar2;
  uint uVar3;
  ushort uVar4;
  uint local_120 [65];
  DWORD local_1c [2];
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  CHAR local_8 [4];
  
  FUN_004949dd((int)local_8,param_1,4);
  UVar1 = GetDriveTypeA(local_8);
  local_14 = 0;
  FUN_004968e6(local_120,0x104);
  BVar2 = GetVolumeInformationA
                    (local_8,(LPSTR)0x0,0,(LPDWORD)0x0,(LPDWORD)0x0,&local_14,(LPSTR)local_120,0x104
                    );
  if (BVar2 != 0) {
    local_1c[0] = 0;
    local_c = 0;
    local_10 = 0;
    local_1c[1] = 0;
    BVar2 = GetDiskFreeSpaceA(local_8,local_1c,&local_c,&local_10,local_1c + 1);
    if (BVar2 != 0) {
      uVar3 = local_14 & 4 ^ local_10 ^ local_c ^ local_120[0] ^ UVar1;
      uVar4 = (ushort)(uVar3 >> 0x10) ^ (ushort)uVar3;
      if ((uVar4 != 0x1f00) && (uVar4 != 0x805)) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}

