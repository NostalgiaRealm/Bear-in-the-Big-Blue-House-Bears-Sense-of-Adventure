/* Tibere.exe 004860bc FUN_004860bc | reconstructed */

void __fastcall FUN_004860bc(int *param_1)

{
  if ((HANDLE)param_1[0x43] != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)param_1[0x43]);
  }
  if (param_1[0x44] != 0) {
    *(undefined4 *)(param_1[0x44] + 0x118) = 0;
  }
  if ((void *)param_1[0x4a] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x4a],(uint *)"sfile.cpp",0x9c);
  }
  if ((void *)param_1[0x4d] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x4d],(uint *)"sfile.cpp",0x9d);
  }
  FUN_00485fa2((int *)param_1[0x44]);
  FUN_004884e2(param_1);
  FUN_004884e2(param_1);
  return;
}

