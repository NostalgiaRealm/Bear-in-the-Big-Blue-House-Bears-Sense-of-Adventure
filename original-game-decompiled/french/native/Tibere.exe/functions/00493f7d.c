/* Tibere.exe 00493f7d FUN_00493f7d | reconstructed */

undefined4 __fastcall
FUN_00493f7d(HANDLE param_1,DWORD param_2,byte *param_3,DWORD param_4,ushort *param_5)

{
  undefined1 *puVar1;
  DWORD DVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 local_31c;
  undefined1 local_31b [767];
  DWORD local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  HANDLE local_8;
  
  DVar2 = param_4;
  local_10 = param_5._0_2_;
  local_18 = 0x4947;
  local_16 = 0x3846;
  local_14 = 0x6137;
  uVar4 = (undefined2)param_4;
  local_e = 0xf7;
  local_d = 0;
  local_c = 0;
  local_1c = param_2;
  local_12 = uVar4;
  local_8 = param_1;
  WriteFile(param_1,&local_18,0xd,&param_4,(LPOVERLAPPED)0x0);
  puVar3 = local_31b;
  puVar1 = (undefined1 *)(local_1c + 2);
  param_4 = 0x100;
  do {
    puVar3[-1] = puVar1[-2];
    *puVar3 = puVar1[-1];
    puVar3[1] = *puVar1;
    puVar1 = puVar1 + 4;
    puVar3 = puVar3 + 3;
    param_4 = param_4 - 1;
  } while (param_4 != 0);
  WriteFile(local_8,&local_31c,0x300,&param_4,(LPOVERLAPPED)0x0);
  param_4 = CONCAT13(0x2c,(undefined3)param_4);
  WriteFile(local_8,(LPCVOID)((int)&param_4 + 3),1,&local_1c,(LPOVERLAPPED)0x0);
  local_18 = 0;
  local_12 = param_5._0_2_;
  local_16 = 0;
  local_10 = 0x800;
  local_14 = uVar4;
  WriteFile(local_8,&local_18,10,&param_4,(LPOVERLAPPED)0x0);
  iVar5 = DVar2 * (int)param_5;
  param_5 = FUN_0046f980(iVar5 * 2,(uint *)"sbmp.cpp",0x22c,0);
  DVar2 = FUN_004940d1(param_5,param_3,iVar5);
  WriteFile(local_8,param_5,DVar2,&param_4,(LPOVERLAPPED)0x0);
  FUN_00470210(param_5,(uint *)"sbmp.cpp",0x232);
  param_5 = (ushort *)((uint)param_5 & 0xffffff);
  WriteFile(local_8,(LPCVOID)((int)&param_5 + 3),1,&param_4,(LPOVERLAPPED)0x0);
  param_5 = (ushort *)CONCAT13(0x3b,param_5._0_3_);
  WriteFile(local_8,(LPCVOID)((int)&param_5 + 3),1,&param_4,(LPOVERLAPPED)0x0);
  return 1;
}

