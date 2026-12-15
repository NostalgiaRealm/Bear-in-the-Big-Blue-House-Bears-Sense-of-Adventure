/* BEAR.EXE 004966e7 FUN_004966e7 | reconstructed */

undefined4 __fastcall FUN_004966e7(uint *param_1,char *param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = FUN_00494b8f(param_1);
  if (((5 < uVar1) && ((char)*param_1 == '.')) && (*(char *)((int)param_1 + 3) == 'U')) {
    pcVar2 = _strpbrk((char *)(param_1 + 1),"?@");
    if (pcVar2 != (char *)0x0) {
      FUN_004949dd((int)param_2,param_1 + 1,param_3);
      pcVar2 = _strpbrk(param_2,"?@");
      if (pcVar2 != (char *)0x0) {
        do {
          *pcVar2 = '\0';
          pcVar2 = pcVar2 + -1;
          if (pcVar2 < param_2) {
            return 1;
          }
        } while (*pcVar2 == '_');
        return 1;
      }
    }
  }
  return 0;
}

