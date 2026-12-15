/* KAHELP.EXE 004047f0 FUN_004047f0 | reconstructed */

SIZE_T FUN_004047f0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  SIZE_T SVar2;
  undefined4 uStack_4;
  
  lpMem = param_1;
  pbVar1 = (byte *)FUN_00406110(param_1,&uStack_4,(uint *)&param_1);
  if (pbVar1 != (byte *)0x0) {
    return (uint)*pbVar1 << 4;
  }
  SVar2 = HeapSize(DAT_0040b064,0,lpMem);
  return SVar2;
}

