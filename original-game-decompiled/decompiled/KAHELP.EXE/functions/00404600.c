/* KAHELP.EXE 00404600 FUN_00404600 | reconstructed */

void __cdecl FUN_00404600(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00406110(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_00406170(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_0040b064,0,lpMem);
  }
  return;
}

