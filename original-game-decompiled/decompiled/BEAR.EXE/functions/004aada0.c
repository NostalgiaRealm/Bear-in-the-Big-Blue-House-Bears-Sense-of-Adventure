/* BEAR.EXE 004aada0 FUN_004aada0 | reconstructed */

int __cdecl FUN_004aada0(byte *param_1,LPWSTR param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  
  pbVar1 = (byte *)*DAT_004d2f44;
  piVar3 = DAT_004d2f44;
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  while ((iVar2 = FUN_004aa0d0(param_1,pbVar1,param_2), iVar2 != 0 ||
         ((*(char *)(*piVar3 + (int)param_2) != '=' && (*(char *)(*piVar3 + (int)param_2) != '\0')))
         )) {
    pbVar1 = (byte *)piVar3[1];
    piVar3 = piVar3 + 1;
    if (pbVar1 == (byte *)0x0) {
      return -((int)piVar3 - (int)DAT_004d2f44 >> 2);
    }
  }
  return (int)piVar3 - (int)DAT_004d2f44 >> 2;
}

