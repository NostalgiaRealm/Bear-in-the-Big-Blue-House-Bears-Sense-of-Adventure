/* SMACKW32.DLL 1000ce20 __FF_MSGBANNER | reconstructed */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10015420 == 1) || ((DAT_10015420 == 0 && (DAT_10015424 == 1)))) {
    FUN_1000ce60(0xfc);
    if (DAT_10015748 != (code *)0x0) {
      (*DAT_10015748)();
    }
    FUN_1000ce60(0xff);
  }
  return;
}

