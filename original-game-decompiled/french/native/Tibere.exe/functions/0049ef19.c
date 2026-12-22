/* Tibere.exe 0049ef19 FUN_0049ef19 | reconstructed */

void __cdecl FUN_0049ef19(undefined *param_1)

{
  undefined *lpMem;
  uint *puVar1;
  byte *pbVar2;
  int local_8;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    if (DAT_004ce4cc == 3) {
      puVar1 = (uint *)FUN_004a149b((int)param_1);
      if (puVar1 != (uint *)0x0) {
        FUN_004a14c6(puVar1,(int)lpMem);
        return;
      }
    }
    else if ((DAT_004ce4cc == 2) &&
            (pbVar2 = (byte *)FUN_004a21f6(param_1,&local_8,(uint *)&param_1), pbVar2 != (byte *)0x0
            )) {
      FUN_004a224d(local_8,(int)param_1,pbVar2);
      return;
    }
    HeapFree(DAT_004ce4c8,0,lpMem);
  }
  return;
}

