/* Tibere.exe 00491ba0 FUN_00491ba0 | reconstructed */

int __cdecl FUN_00491ba0(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_2) {
    while (*param_1 != 0) {
      iVar2 = FUN_00491bf0(param_1,param_2);
      if (iVar2 == -1) {
        param_1 = param_1 + 1;
        iVar2 = -1;
      }
      else {
        iVar3 = 0;
        if (0 < iVar2) {
          do {
            bVar1 = *param_1;
            param_1 = param_1 + 1;
            if (bVar1 == 0) {
              return iVar4;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar2);
        }
        iVar4 = iVar4 + 1;
        iVar2 = -iVar2;
      }
      param_2 = param_2 + iVar2;
      if (param_2 < 1) {
        return iVar4;
      }
    }
  }
  return iVar4;
}

