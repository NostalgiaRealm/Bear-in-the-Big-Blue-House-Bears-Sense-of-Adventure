/* BEAR.EXE 0048b0e5 FUN_0048b0e5 | reconstructed */

void __fastcall FUN_0048b0e5(int *param_1)

{
  if ((HANDLE)param_1[0x43] != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)param_1[0x43]);
  }
  if ((void *)param_1[0x49] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x49],(uint *)"sfile.cpp",0x7d);
  }
  if ((void *)param_1[0x4c] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x4c],(uint *)"sfile.cpp",0x7e);
  }
  if ((void *)param_1[0x4d] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x4d],(uint *)"sfile.cpp",0x7f);
  }
  if ((void *)param_1[0x4e] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x4e],(uint *)"sfile.cpp",0x80);
  }
  FUN_00492908(param_1);
  FUN_00492908(param_1);
  return;
}

