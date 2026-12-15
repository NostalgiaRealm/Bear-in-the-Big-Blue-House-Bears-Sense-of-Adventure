/* SMACKW32.DLL 10001ec0 FUN_10001ec0 | reconstructed */

bool FUN_10001ec0(void)

{
  UINT uMode;
  DWORD DVar1;
  BOOL BVar2;
  tagWNDCLASSA local_28;
  
  uMode = SetErrorMode(0x8000);
  DVar1 = LoadModule(s_DISPDIB_DLL_10014218,&DAT_10014050);
  SetErrorMode(uMode);
  if (0x1f < DVar1) {
    BVar2 = GetClassInfoA((HINSTANCE)0x0,s_DisplayDibWindow_10014224,&local_28);
    return BVar2 != 0;
  }
  return false;
}

