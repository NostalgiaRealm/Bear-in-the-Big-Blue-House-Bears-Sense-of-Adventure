/* AUTORUN.EXE 00401a10 FUN_00401a10 | reconstructed */

void __thiscall FUN_00401a10(void *this,HWND param_1)

{
  UINT_PTR uIDEvent;
  
  uIDEvent = (UINT_PTR)*(ushort *)((int)this + 0xcc);
  if (uIDEvent != 0) {
    do {
      KillTimer(param_1,uIDEvent);
      uIDEvent = uIDEvent - 1;
    } while (0 < (int)uIDEvent);
  }
  FUN_00401cc0(param_1);
  return;
}

