/* Tibere.exe 00477900 FUN_00477900 | reconstructed */

uint FUN_00477900(void)

{
  int iVar1;
  FARPROC pFVar2;
  uint uVar3;
  HWND pHVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  
  if (DAT_004cccf0 == (HMODULE)0x0) {
    DAT_004cccf0 = LoadLibraryA(s_dsound_dll_004c5ec8);
    uVar3 = 0;
    if (DAT_004cccf0 == (HMODULE)0x0) goto LAB_00477967;
  }
  pFVar2 = GetProcAddress(DAT_004cccf0,s_DirectSoundCreate_004c5eb4);
  uVar3 = 0;
  if (pFVar2 != (FARPROC)0x0) {
    uVar3 = (*pFVar2)(0,&DAT_004cccf4,0);
    if (uVar3 == 0) {
      uVar5 = 1;
      iVar1 = *DAT_004cccf4;
      pHVar4 = GetActiveWindow();
      (**(code **)(iVar1 + 0x18))(DAT_004cccf4,pHVar4,uVar5);
      FUN_00487474((int)DAT_004cccf4);
      return CONCAT31(extraout_var,1);
    }
  }
LAB_00477967:
  return uVar3 & 0xffffff00;
}

