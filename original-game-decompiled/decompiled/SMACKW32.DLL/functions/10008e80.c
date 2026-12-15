/* SMACKW32.DLL 10008e80 _SmackSoundSetDirectSoundHWND@4 | reconstructed */

void _SmackSoundSetDirectSoundHWND_4(int param_1)

{
  int _Value;
  code *pcVar1;
  undefined4 uStack_30;
  char acStack_1c [28];
  
                    /* 0x8e80  46  _SmackSoundSetDirectSoundHWND@4 */
  DAT_100148c0 = param_1;
  if (DAT_100148c4 != (int *)0x0) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      uStack_30 = 0x10008eb0;
      (*DAT_100148d4)();
    }
    uStack_30 = 2;
    _Value = (**(code **)(*DAT_100148c4 + 0x18))(DAT_100148c4,param_1);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    pcVar1 = OutputDebugStringA_exref;
    if ((_Value != 0) && (DAT_100142b8 == '\x01')) {
      __itoa(_Value,acStack_1c,10);
      pcVar1 = OutputDebugStringA_exref;
      OutputDebugStringA(s_Unable_to_set_cooperative_level___100149e8);
      OutputDebugStringA(acStack_1c);
      OutputDebugStringA(&DAT_10014a14);
    }
    if (DAT_100142b8 == '\x01') {
      __itoa(param_1,&stack0xffffffd4,10);
      (*pcVar1)(s_DirectSound_using_HWND__10014a18);
      (*pcVar1)(&uStack_30);
      (*pcVar1)(&DAT_10014a34);
    }
  }
  return;
}

