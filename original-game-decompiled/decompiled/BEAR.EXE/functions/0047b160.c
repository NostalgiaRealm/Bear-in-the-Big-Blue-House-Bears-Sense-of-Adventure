/* BEAR.EXE 0047b160 FUN_0047b160 | reconstructed */

uint FUN_0047b160(void)

{
  int iVar1;
  FARPROC pFVar2;
  uint uVar3;
  HWND pHVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  
  if (DAT_004d1c80 == (HMODULE)0x0) {
    DAT_004d1c80 = LoadLibraryA(s_dsound_dll_004caeb8);
    uVar3 = 0;
    if (DAT_004d1c80 == (HMODULE)0x0) goto LAB_0047b1c7;
  }
  pFVar2 = GetProcAddress(DAT_004d1c80,s_DirectSoundCreate_004caea4);
  uVar3 = 0;
  if (pFVar2 != (FARPROC)0x0) {
    uVar3 = (*pFVar2)(0,&DAT_004d1c84,0);
    if (uVar3 == 0) {
      uVar5 = 1;
      iVar1 = *DAT_004d1c84;
      pHVar4 = GetActiveWindow();
      (**(code **)(iVar1 + 0x18))(DAT_004d1c84,pHVar4,uVar5);
      FUN_0048c632((int)DAT_004d1c84);
      return CONCAT31(extraout_var,1);
    }
  }
LAB_0047b1c7:
  return uVar3 & 0xffffff00;
}

