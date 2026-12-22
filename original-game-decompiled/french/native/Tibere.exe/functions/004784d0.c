/* Tibere.exe 004784d0 FUN_004784d0 | reconstructed */

uint __thiscall FUN_004784d0(void *this,int param_1)

{
  uint in_EAX;
  BOOL BVar1;
  
  if (param_1 == 2) {
    BVar1 = CreateDirectoryA(*(LPCSTR *)((int)this + 4),(LPSECURITY_ATTRIBUTES)0x0);
    return (uint)(BVar1 != 0);
  }
  return in_EAX & 0xffffff00;
}

