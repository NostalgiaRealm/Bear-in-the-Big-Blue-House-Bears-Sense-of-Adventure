/* BEAR.EXE 00498a77 FUN_00498a77 | reconstructed */

undefined4 __fastcall
FUN_00498a77(HANDLE param_1,DWORD param_2,byte *param_3,ushort *param_4,DWORD param_5)

{
  undefined1 *puVar1;
  DWORD DVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 local_31c;
  undefined1 local_31b [767];
  DWORD local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined1 local_c;
  undefined1 local_b;
  HANDLE local_8;
  
  DVar2 = param_5;
  local_12 = param_4._0_2_;
  local_18 = 0x47;
  local_17 = 0x49;
  local_16 = 0x46;
  local_15 = 0x38;
  local_14 = 0x6137;
  uVar4 = (undefined2)param_5;
  local_e = 0xf7;
  local_c = 0;
  local_1c = param_2;
  local_10 = uVar4;
  local_8 = param_1;
  WriteFile(param_1,&local_18,0xd,&param_5,(LPOVERLAPPED)0x0);
  puVar3 = local_31b;
  puVar1 = (undefined1 *)(local_1c + 2);
  param_5 = 0x100;
  do {
    puVar3[-1] = puVar1[-2];
    *puVar3 = puVar1[-1];
    puVar3[1] = *puVar1;
    puVar1 = puVar1 + 4;
    puVar3 = puVar3 + 3;
    param_5 = param_5 - 1;
  } while (param_5 != 0);
  WriteFile(local_8,&local_31c,0x300,&param_5,(LPOVERLAPPED)0x0);
  param_5 = CONCAT31(param_5._1_3_,0x2c);
  WriteFile(local_8,&param_5,1,&local_1c,(LPOVERLAPPED)0x0);
  local_14 = 0;
  local_10 = param_4._0_2_;
  local_12 = 0;
  local_c = 0;
  local_b = 8;
  local_e = uVar4;
  WriteFile(local_8,&local_14,10,&param_5,(LPOVERLAPPED)0x0);
  iVar5 = DVar2 * (int)param_4;
  param_4 = FUN_00473000(iVar5 * 2,(uint *)"sbmp.cpp",0x22c,0);
  DVar2 = FUN_00498bcb(param_4,param_3,iVar5);
  WriteFile(local_8,param_4,DVar2,&param_5,(LPOVERLAPPED)0x0);
  FUN_004738ac(param_4,(uint *)"sbmp.cpp",0x232);
  param_4 = (ushort *)((uint)param_4 & 0xffffff00);
  WriteFile(local_8,&param_4,1,&param_5,(LPOVERLAPPED)0x0);
  param_4 = (ushort *)CONCAT31(param_4._1_3_,0x3b);
  WriteFile(local_8,&param_4,1,&param_5,(LPOVERLAPPED)0x0);
  return 1;
}

