/* Tibere.exe 0049ead2 FUN_0049ead2 | reconstructed */

SIZE_T __cdecl FUN_0049ead2(undefined *param_1)

{
  uint uVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined4 local_c;
  uint local_8;
  
  if (DAT_004ce4cc == 3) {
    uVar1 = FUN_004a149b((int)param_1);
    if (uVar1 != 0) {
      return *(int *)(param_1 + -4) - 9;
    }
  }
  else if ((DAT_004ce4cc == 2) &&
          (pbVar2 = (byte *)FUN_004a21f6(param_1,&local_c,&local_8), pbVar2 != (byte *)0x0)) {
    return (uint)*pbVar2 << 4;
  }
  SVar3 = HeapSize(DAT_004ce4c8,0,param_1);
  return SVar3;
}

