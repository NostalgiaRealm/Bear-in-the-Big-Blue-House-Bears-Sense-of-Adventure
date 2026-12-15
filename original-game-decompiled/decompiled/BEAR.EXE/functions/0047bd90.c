/* BEAR.EXE 0047bd90 FUN_0047bd90 | reconstructed */

uint __thiscall FUN_0047bd90(void *this,int param_1)

{
  uint in_EAX;
  BOOL BVar1;
  
  if (param_1 == 2) {
    BVar1 = CreateDirectoryA(*(LPCSTR *)((int)this + 4),(LPSECURITY_ATTRIBUTES)0x0);
    return (uint)(BVar1 != 0);
  }
  return in_EAX & 0xffffff00;
}

