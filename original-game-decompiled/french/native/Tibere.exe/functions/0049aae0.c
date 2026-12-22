/* Tibere.exe 0049aae0 FUN_0049aae0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_0049aae0(uint *param_1,LPCSTR param_2,size_t param_3)

{
  LPCSTR lpFileName;
  uint *puVar1;
  DWORD DVar2;
  
  lpFileName = param_2;
  if ((param_2 != (LPCSTR)0x0) && (*param_2 != '\0')) {
    puVar1 = param_1;
    if (param_1 == (uint *)0x0) {
      puVar1 = _malloc(0x104);
      if (puVar1 == (uint *)0x0) {
        _DAT_004cdf88 = 0xc;
        return (uint *)0x0;
      }
      param_3 = 0x104;
    }
    DVar2 = GetFullPathNameA(lpFileName,param_3,(LPSTR)puVar1,&param_2);
    if (DVar2 < param_3) {
      if (DVar2 != 0) {
        return puVar1;
      }
      if (param_1 == (uint *)0x0) {
        FUN_0049ef19((undefined *)puVar1);
      }
      DVar2 = GetLastError();
      FUN_0049e041(DVar2);
    }
    else {
      if (param_1 == (uint *)0x0) {
        FUN_0049ef19((undefined *)puVar1);
      }
      _DAT_004cdf88 = 0x22;
    }
    return (uint *)0x0;
  }
  puVar1 = (uint *)FUN_00499c13(param_1,param_3);
  return puVar1;
}

