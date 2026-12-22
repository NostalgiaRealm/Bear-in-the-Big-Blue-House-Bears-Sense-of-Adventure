/* Tibere.exe 0048f7a3 FUN_0048f7a3 | reconstructed */

undefined4
FUN_0048f7a3(HKEY__ param_1,LPCSTR param_2,undefined4 param_3,LPBYTE param_4,DWORD param_5)

{
  LPBYTE pBVar1;
  DWORD DVar2;
  bool bVar3;
  undefined3 extraout_var;
  HKEY__ HVar4;
  
  DVar2 = param_5;
  pBVar1 = param_4;
  if (((((*(char *)param_1.unused == '\0' || *param_2 == '\0') || param_1.unused == 0) ||
       param_2 == (LPCSTR)0x0) || param_4 == (LPBYTE)0x0) || param_5 == 0) {
    FUN_00491410(0x57);
  }
  else {
    bVar3 = FUN_0048f709(param_1.unused,param_2,(byte)param_3,(LPDWORD)&param_2,param_4,param_5,
                         &param_1);
    if (CONCAT31(extraout_var,bVar3) != 0) {
      if (param_2 == (LPCSTR)0x1) {
        HVar4.unused = DVar2 - 1;
        if ((uint)param_1.unused <= DVar2 - 1) {
          HVar4 = param_1;
        }
        pBVar1[HVar4.unused] = '\0';
      }
      else if (param_2 == (LPCSTR)0x4) {
        wsprintfA((LPSTR)pBVar1,"%u",*(undefined4 *)pBVar1);
      }
      return 1;
    }
  }
  return 0;
}

