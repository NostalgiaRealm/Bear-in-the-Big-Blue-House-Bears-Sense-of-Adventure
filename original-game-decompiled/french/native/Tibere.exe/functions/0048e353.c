/* Tibere.exe 0048e353 FUN_0048e353 | reconstructed */

undefined4 FUN_0048e353(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  DAT_004c6328 = param_1;
  DAT_004cdc90 = (uint)(param_3 == 0x10);
  DAT_004c6324 = param_3;
  DAT_004c632c = param_2;
  if (((param_4 != DAT_004c6320) || (param_2 != DAT_004cdc8c)) || (DAT_004cdc84 == (ushort *)0x0)) {
    DAT_004c6320 = param_4;
    if (DAT_004cdc88 < param_2) {
      if (DAT_004cdc84 != (ushort *)0x0) {
        FUN_00470210(DAT_004cdc84,(uint *)"sgdi.cpp",0x333);
      }
      DAT_004cdc88 = DAT_004c632c;
      DAT_004cdc84 = FUN_0046f980(DAT_004c632c << 2,(uint *)"sgdi.cpp",0x335,0);
    }
    iVar2 = 0;
    iVar1 = 0;
    DAT_004cdc8c = DAT_004c632c;
    if (0 < DAT_004c632c) {
      do {
        *(int *)(DAT_004cdc84 + iVar1 * 2) = iVar2;
        iVar2 = iVar2 + param_4;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_004cdc8c);
    }
  }
  return 1;
}

