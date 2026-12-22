/* Tibere.exe 00494402 FUN_00494402 | reconstructed */

undefined4 __fastcall
FUN_00494402(HANDLE param_1,int param_2,DWORD param_3,int param_4,DWORD param_5)

{
  ushort *lpBuffer;
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 local_39c [2];
  undefined1 local_39a [770];
  undefined2 local_98;
  undefined1 local_96;
  undefined1 local_95;
  short local_90;
  short local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined1 local_57;
  short local_56;
  DWORD local_18;
  int local_14;
  DWORD local_10;
  ushort *local_c;
  HANDLE local_8;
  
  local_14 = param_2;
  local_8 = param_1;
  FUN_0049145f(&local_98,0x80);
  local_98 = 0x50a;
  local_96 = 1;
  local_56 = (short)param_4;
  local_90 = local_56 + -1;
  local_95 = 8;
  local_8e = (short)param_5 + -1;
  local_8c = 0x48;
  local_8a = 0x48;
  local_57 = 1;
  WriteFile(local_8,&local_98,0x80,&local_10,(LPOVERLAPPED)0x0);
  lpBuffer = FUN_0046f980(param_4 * param_5 * 2,(uint *)"sbmp.cpp",0x303,0);
  local_10 = param_3;
  local_c = lpBuffer;
  if (0 < (int)param_5) {
    do {
      FUN_00494541((int *)&local_c,&local_10,param_4);
      param_5 = param_5 - 1;
    } while (param_5 != 0);
    param_5 = 0;
  }
  WriteFile(local_8,lpBuffer,(int)local_c - (int)lpBuffer,&local_18,(LPOVERLAPPED)0x0);
  FUN_00470210(lpBuffer,(uint *)"sbmp.cpp",0x30a);
  local_39c[0] = 0xc;
  puVar2 = local_39a;
  puVar1 = (undefined1 *)(local_14 + 2);
  iVar3 = 0x100;
  do {
    puVar2[-1] = puVar1[-2];
    *puVar2 = puVar1[-1];
    puVar2[1] = *puVar1;
    puVar1 = puVar1 + 4;
    puVar2 = puVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  WriteFile(local_8,local_39c,0x301,&param_5,(LPOVERLAPPED)0x0);
  return 1;
}

