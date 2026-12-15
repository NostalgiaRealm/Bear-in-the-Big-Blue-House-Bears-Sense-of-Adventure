/* AUTORUN.EXE 00404ee0 FUN_00404ee0 | reconstructed */

undefined4 FUN_00404ee0(char param_1,byte *param_2)

{
  BOOL BVar1;
  char *pcVar2;
  int iVar3;
  CHAR aCStack_48 [8];
  CHAR aCStack_40 [64];
  
  wsprintfA(aCStack_48,(LPCSTR)0x4127b8,(int)param_1);
  BVar1 = GetVolumeInformationA
                    (aCStack_48,aCStack_40,0x40,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPSTR)0x0,0)
  ;
  if (BVar1 != 0) {
    while (param_2 != (byte *)0x0) {
      pcVar2 = _strchr((char *)param_2,0x7c);
      if (pcVar2 == (char *)0x0) {
        iVar3 = __strcmpi((char *)param_2,aCStack_40);
        if (iVar3 != 0) {
          return 0;
        }
        return 1;
      }
      iVar3 = FUN_0040f1f0(param_2,aCStack_40,pcVar2 + -(int)param_2);
      if (iVar3 == 0) {
        return 1;
      }
      param_2 = (byte *)(pcVar2 + 1);
    }
  }
  return 0;
}

