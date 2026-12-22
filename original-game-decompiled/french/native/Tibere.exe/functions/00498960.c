/* Tibere.exe 00498960 FUN_00498960 | reconstructed */

void __cdecl FUN_00498960(LPSTR param_1)

{
  BOOL BVar1;
  uint local_8;
  uint local_4;
  
  BVar1 = FileTimeToLocalFileTime((FILETIME *)&stack0x00000008,(LPFILETIME)&stack0x00000008);
  if (BVar1 != 0) {
    BVar1 = FileTimeToDosDateTime((FILETIME *)&stack0x00000008,(LPWORD)&local_4,(LPWORD)&local_8);
    if (BVar1 != 0) {
      wsprintfA(param_1,s__d__d__d__02d__02d__02d_004c740c,(local_4 & 0xffff) >> 5 & 0xf,
                local_4 & 0x1f,((local_4 & 0xffff) >> 9) + 0x7bc,(local_8 & 0xffff) >> 0xb,
                (local_8 & 0xffff) >> 5 & 0x3f,(local_8 & 0x1f) << 1);
      return;
    }
  }
  *param_1 = '\0';
  return;
}

