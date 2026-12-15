/* SMACKW32.DLL 1000c150 __amsg_exit | reconstructed */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10015420 == 1) || ((DAT_10015420 == 0 && (DAT_10015424 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000ce60(param_1);
  (*(code *)PTR___exit_1001541c)(0xff);
  return;
}

