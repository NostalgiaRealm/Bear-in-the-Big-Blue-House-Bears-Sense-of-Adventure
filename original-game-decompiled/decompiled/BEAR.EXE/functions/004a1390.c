/* BEAR.EXE 004a1390 FUN_004a1390 | reconstructed */

void __cdecl FUN_004a1390(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_0049d920((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_004ccb44 < 2) {
        uVar3 = (byte)PTR_DAT_004cc938[*param_1 * 2] & 4;
      }
      else {
        uVar3 = FUN_004a1250((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_004ccb48;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}

