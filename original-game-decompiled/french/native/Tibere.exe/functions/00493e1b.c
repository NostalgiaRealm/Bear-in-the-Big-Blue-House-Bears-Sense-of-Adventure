/* Tibere.exe 00493e1b FUN_00493e1b | reconstructed */

/* WARNING: Type propagation algorithm not settling */

undefined4 __fastcall FUN_00493e1b(HANDLE param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  uint nNumberOfBytesToWrite;
  undefined2 local_44c;
  DWORD local_4c [2];
  uint local_44;
  int local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  int local_34;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  int local_1e;
  undefined4 local_16;
  HANDLE local_10;
  uint local_c;
  ushort *local_8;
  
  local_10 = param_1;
  FUN_0049145f(&local_20,0xe);
  local_20 = 0x4d42;
  local_1e = param_4 * param_5 + 0x436;
  local_16 = 0x436;
  WriteFile(local_10,&local_20,0xe,(LPDWORD)&local_8,(LPOVERLAPPED)0x0);
  FUN_0049145f(local_4c + 1,0x28);
  local_38 = 0;
  local_44 = param_4;
  local_40 = param_5;
  local_4c[1] = 0x28;
  local_3c = 1;
  local_3a = 8;
  local_28 = 0x100;
  local_24 = 0x100;
  local_34 = param_4 * param_5;
  WriteFile(local_10,local_4c + 1,0x28,(LPDWORD)&local_8,(LPOVERLAPPED)0x0);
  puVar2 = &local_44c;
  local_8 = (ushort *)((int)&local_44c - param_2);
  puVar1 = (undefined1 *)(param_2 + 2);
  local_c = 0x100;
  do {
    puVar1[(int)local_8] = puVar1[-2];
    *(undefined1 *)((int)puVar2 + 1) = puVar1[-1];
    *(undefined1 *)puVar2 = *puVar1;
    puVar1[(int)&local_44c + (1 - param_2)] = 0;
    puVar1 = puVar1 + 4;
    puVar2 = puVar2 + 2;
    local_c = local_c + -1;
  } while (local_c != 0);
  WriteFile(local_10,&local_44c,0x400,(LPDWORD)&local_8,(LPOVERLAPPED)0x0);
  local_c = param_4;
  if ((param_4 & 3) != 0) {
    local_c = (param_4 - (param_4 & 3)) + 4;
  }
  nNumberOfBytesToWrite = local_c * param_5;
  local_8 = FUN_0046f980(nNumberOfBytesToWrite,(uint *)"sbmp.cpp",0xd8,0);
  FUN_004937ea((undefined4 *)local_8,param_3,nNumberOfBytesToWrite,local_c,param_4,param_5);
  WriteFile(local_10,local_8,nNumberOfBytesToWrite,local_4c,(LPOVERLAPPED)0x0);
  FUN_00470210(local_8,(uint *)"sbmp.cpp",0xe0);
  return 1;
}

