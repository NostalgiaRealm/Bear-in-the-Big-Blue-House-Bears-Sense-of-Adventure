/* BEAR.EXE 0049674b FUN_0049674b | reconstructed */

bool FUN_0049674b(DWORD param_1,LPSTR param_2,DWORD param_3)

{
  DWORD DVar1;
  ushort *puVar2;
  LPCVOID lpSource;
  bool bVar3;
  
  if (param_3 == 0 || param_2 == (LPSTR)0x0) {
    FUN_00496897(0x57);
    bVar3 = false;
  }
  else {
    FUN_004966aa();
    if (DAT_004d2e08 == 0) {
      DAT_004d2e08 = 1;
      FUN_004967ed();
    }
    lpSource = (LPCVOID)0x0;
    for (puVar2 = DAT_004d2e04; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + 4)) {
      if (*puVar2 == ((ushort)(param_1 >> 0x10) & 0xfff)) {
        if (puVar2 != (ushort *)0x0) {
          lpSource = *(LPCVOID *)(puVar2 + 2);
        }
        break;
      }
    }
    FUN_004966db();
    *param_2 = '\0';
    DVar1 = FormatMessageA((-(uint)(lpSource != (LPCVOID)0x0) & 0xfffff800) + 0x1000,lpSource,
                           param_1,0x400,param_2,param_3,(va_list *)0x0);
    bVar3 = DVar1 != 0;
  }
  return bVar3;
}

