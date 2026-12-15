/* KADETECT.DLL 10002b91 __amsg_exit | reconstructed */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000cb14 == 1) || ((DAT_1000cb14 == 0 && (DAT_1000cb18 == 1)))) {
    FUN_10004ef1();
  }
  FUN_10004f2a(param_1);
  (*(code *)PTR___exit_1000a0d8)(0xff);
  return;
}

