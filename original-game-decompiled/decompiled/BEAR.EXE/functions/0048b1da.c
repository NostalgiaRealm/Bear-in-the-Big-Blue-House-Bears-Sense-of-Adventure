/* BEAR.EXE 0048b1da FUN_0048b1da | reconstructed */

void __fastcall FUN_0048b1da(int *param_1)

{
  if ((HANDLE)param_1[0x43] != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)param_1[0x43]);
  }
  if (param_1[0x44] != 0) {
    *(undefined4 *)(param_1[0x44] + 0x118) = 0;
  }
  if ((void *)param_1[0x4a] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x4a],(uint *)"sfile.cpp",0x9c);
  }
  if ((void *)param_1[0x4d] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x4d],(uint *)"sfile.cpp",0x9d);
  }
  FUN_0048b0bd((int *)param_1[0x44]);
  FUN_00492908(param_1);
  FUN_00492908(param_1);
  return;
}

