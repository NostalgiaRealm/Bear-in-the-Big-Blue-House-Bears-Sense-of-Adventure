/* Tibere.exe 004912c2 FUN_004912c2 | reconstructed */

bool FUN_004912c2(DWORD param_1,LPSTR param_2,DWORD param_3)

{
  DWORD DVar1;
  ushort *puVar2;
  LPCVOID lpSource;
  bool bVar3;
  
  if (param_3 == 0 || param_2 == (LPSTR)0x0) {
    FUN_00491410(0x57);
    bVar3 = false;
  }
  else {
    FUN_00491221();
    if (DAT_004cde60 == 0) {
      DAT_004cde60 = 1;
      FUN_00491366();
    }
    lpSource = (LPCVOID)0x0;
    puVar2 = DAT_004cde5c;
    if (DAT_004cde5c != (ushort *)0x0) {
      do {
        if (*puVar2 == ((ushort)(param_1 >> 0x10) & 0xfff)) break;
        puVar2 = *(ushort **)(puVar2 + 4);
      } while (puVar2 != (ushort *)0x0);
      if (puVar2 != (ushort *)0x0) {
        lpSource = *(LPCVOID *)(puVar2 + 2);
      }
    }
    FUN_00491252();
    *param_2 = '\0';
    DVar1 = FormatMessageA((-(uint)(lpSource != (LPCVOID)0x0) & 0xfffff800) + 0x1000,lpSource,
                           param_1,0x400,param_2,param_3,(va_list *)0x0);
    bVar3 = DVar1 != 0;
  }
  return bVar3;
}

