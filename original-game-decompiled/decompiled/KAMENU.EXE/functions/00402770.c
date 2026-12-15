/* KAMENU.EXE 00402770 FUN_00402770 | reconstructed */

undefined4 __cdecl FUN_00402770(char param_1,byte *param_2)

{
  BOOL BVar1;
  char *pcVar2;
  int iVar3;
  CHAR local_48 [8];
  CHAR local_40 [64];
  
  wsprintfA(local_48,&DAT_0040c390,(int)param_1);
  BVar1 = GetVolumeInformationA
                    (local_48,local_40,0x40,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPSTR)0x0,0);
  if (BVar1 != 0) {
    while (param_2 != (byte *)0x0) {
      pcVar2 = _strchr((char *)param_2,0x7c);
      if (pcVar2 == (char *)0x0) {
        iVar3 = __strcmpi((char *)param_2,local_40);
        if (iVar3 != 0) {
          return 0;
        }
        return 1;
      }
      iVar3 = FUN_0040a9e0(param_2,local_40,pcVar2 + -(int)param_2);
      if (iVar3 == 0) {
        return 1;
      }
      param_2 = (byte *)(pcVar2 + 1);
    }
  }
  return 0;
}

