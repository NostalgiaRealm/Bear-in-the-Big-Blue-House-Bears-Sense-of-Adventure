/* BEAR.EXE 00494ef7 FUN_00494ef7 | reconstructed */

undefined4
FUN_00494ef7(char *param_1,HKEY__ param_2,undefined4 param_3,LPBYTE param_4,DWORD param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  HKEY__ HVar2;
  
  if (((((*(char *)param_2.unused == '\0' || *param_1 == '\0') || param_1 == (char *)0x0) ||
       param_2.unused == 0) || param_4 == (LPBYTE)0x0) || param_5 == 0) {
    FUN_00496897(0x57);
  }
  else {
    bVar1 = FUN_00494e5d(param_1,(LPCSTR)param_2.unused,(byte)param_3,(LPDWORD)&param_1,param_4,
                         param_5,&param_2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      if (param_1 == (char *)0x1) {
        HVar2.unused = param_5 - 1;
        if ((uint)param_2.unused <= param_5 - 1) {
          HVar2 = param_2;
        }
        param_4[HVar2.unused] = '\0';
      }
      else if (param_1 == (char *)0x4) {
        wsprintfA((LPSTR)param_4,"%u",*(undefined4 *)param_4);
      }
      return 1;
    }
  }
  return 0;
}

