/* BEAR.EXE 004a4630 FUN_004a4630 | reconstructed */

void __cdecl FUN_004a4630(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_004a70c0(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_004a7120(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_004d3370,0,lpMem);
  }
  return;
}

