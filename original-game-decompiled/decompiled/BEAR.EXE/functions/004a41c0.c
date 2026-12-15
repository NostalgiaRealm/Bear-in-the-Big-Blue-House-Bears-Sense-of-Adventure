/* BEAR.EXE 004a41c0 FUN_004a41c0 | reconstructed */

SIZE_T __cdecl FUN_004a41c0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  SIZE_T SVar2;
  undefined4 local_4;
  
  lpMem = param_1;
  pbVar1 = (byte *)FUN_004a70c0(param_1,&local_4,(uint *)&param_1);
  if (pbVar1 != (byte *)0x0) {
    return (uint)*pbVar1 << 4;
  }
  SVar2 = HeapSize(DAT_004d3370,0,lpMem);
  return SVar2;
}

