/* AUTORUN.EXE 004011f0 FUN_004011f0 | reconstructed */

void __cdecl FUN_004011f0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  LPSTR pCVar5;
  void *this;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  HWND pHVar9;
  int iVar10;
  DWORD dwStyle;
  int iVar11;
  undefined4 *this_00;
  uint uVar12;
  uint uVar13;
  short sVar14;
  char *pcVar15;
  void *in_stack_00000ff0;
  LPCSTR lpWindowName;
  int X;
  int Y;
  HMENU hMenu;
  HINSTANCE hInstance;
  LPVOID lpParam;
  void *local_c;
  undefined4 local_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  local_8 = FUN_0040fa2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00407be0();
  local_c = (void *)s_ARunAp_00412100._0_4_;
  local_8 = (code *)CONCAT22(CONCAT11(local_8._3_1_,s_ARunAp_00412100[6]),s_ARunAp_00412100._4_2_);
  param_1._0_1_ = s_Product_004120f8[4];
  param_1._1_1_ = s_Product_004120f8[5];
  param_1._2_1_ = s_Product_004120f8[6];
  param_1._3_1_ = s_Product_004120f8[7];
  wsprintfA(&stack0x00000008,&DAT_004120e4);
  uVar12 = 0xffffffff;
  pcVar15 = (char *)this_00[0x10];
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar2 = *pcVar15;
    pcVar15 = pcVar15 + 1;
  } while (cVar2 != '\0');
  uVar13 = 0xffffffff;
  pcVar15 = &stack0x00000008;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar2 = *pcVar15;
    pcVar15 = pcVar15 + 1;
  } while (cVar2 != '\0');
  pCVar5 = operator_new(~uVar12 + (~uVar13 - 1));
  this_00[0x34] = pCVar5;
  wsprintfA(pCVar5,&DAT_004120dc);
  local_4 = operator_new(0x41c);
  if (local_4 == (void *)0x0) {
    this = (void *)0x0;
  }
  else {
    this = FUN_00403ad0(local_4,(char *)this_00[0x34],(char *)&local_c);
  }
  this_00[0x2e] = this;
  FUN_00403b90(this,s_ApRoot_004120d4,(char *)this_00[0x10]);
  GetWindowsDirectoryA(&stack0x00000008,0x400);
  FUN_00403b90((void *)this_00[0x2e],s_WinDir_004120cc,&stack0x00000008);
  GetSystemDirectoryA(&stack0x00000008,0x400);
  FUN_00403b90((void *)this_00[0x2e],s_WinSysDir_004120c0,&stack0x00000008);
  FUN_00403c30((void *)this_00[0x2e],s_ShortTit_0041209c,&stack0x00000008,0x400,&stack0x00000000,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  FUN_00403b90((void *)this_00[0x2e],s_ShortTit_0041209c,&stack0x00000008);
  FUN_00403c30((void *)this_00[0x2e],s_Title_00412094,&stack0x00000008,0x400,&stack0x00000000,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  FUN_00403b90((void *)this_00[0x2e],s_Product_004120f8,&stack0x00000008);
  FUN_00403c30((void *)this_00[0x2e],s_Publisher_00412088,&stack0x00000008,0x400,&stack0x00000000,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  FUN_00403b90((void *)this_00[0x2e],s_Publisher_00412088,&stack0x00000008);
  FUN_00403c30((void *)this_00[0x2e],s_IniFile_00412080,&stack0x00000808,0x400,(char *)&local_c,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  FUN_00403c30((void *)this_00[0x2e],s_IniGrp_00412078,&stack0x00000c08,0x400,(char *)&local_c,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  FUN_00403c30((void *)this_00[0x2e],s_IniPathKey_0041206c,&stack0x00000408,0x400,(char *)&local_c,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  GetPrivateProfileStringA
            (&stack0x00000c08,&stack0x00000408,(LPCSTR)this_00[0x10],&stack0x00000008,0x400,
             &stack0x00000808);
  FUN_00403b90((void *)this_00[0x2e],s_HDRoot_00412064,&stack0x00000008);
  FUN_00403c30((void *)this_00[0x2e],s_dibBgnd_0041205c,&stack0x00000008,0x400,s_ARunAp_00412100,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  puVar1 = this_00 + 0x24;
  (**(code **)(this_00[0x24] + 4))();
  FUN_00403c30((void *)this_00[0x2e],s_sndStartup_00412050,(byte *)&param_1,0x400,s_ARunAp_00412100,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  (**(code **)(*(int *)this_00[0x2d] + 4))();
  uVar3 = FUN_00406860((int)puVar1);
  *(undefined2 *)(this_00 + 0x32) = uVar3;
  uVar3 = FUN_00406870((int)puVar1);
  *(undefined2 *)((int)this_00 + 0xca) = uVar3;
  piVar6 = (int *)FUN_004016f0((int)this_00);
  (**(code **)(*piVar6 + 0x20))();
  FUN_00404350((void *)this_00[0x2e],s_Publisher_00412088,&stack0xfffffff0,0x400);
  FUN_00407790(this_00,&stack0xfffffff0);
  iVar7 = FUN_004076b0((int)this_00);
  pcVar15 = *(char **)(iVar7 + 0x28);
  pcVar8 = (char *)FUN_00407780((int)this_00);
  pHVar9 = (HWND)FUN_00402550(this_00,pcVar8,pcVar15);
  if (pHVar9 == (HWND)0x0) {
    iVar7 = GetSystemMetrics(0x10);
    iVar10 = GetSystemMetrics(0x11);
    if ((iVar7 <= (int)(uint)*(ushort *)(this_00 + 0x32)) ||
       (iVar10 <= (int)(uint)*(ushort *)((int)this_00 + 0xca))) {
      piVar6 = (int *)FUN_004016f0((int)this_00);
      (**(code **)(*piVar6 + 0x34))();
    }
    piVar6 = (int *)FUN_004016f0((int)this_00);
    hInstance = (HINSTANCE)*this_00;
    lpParam = (LPVOID)0x0;
    uVar13 = (uint)*(ushort *)((int)this_00 + 0xca);
    uVar12 = (uint)*(ushort *)(this_00 + 0x32);
    hMenu = (HMENU)0x0;
    pHVar9 = (HWND)0x0;
    Y = 0;
    X = 0;
    dwStyle = (**(code **)(*piVar6 + 0x38))();
    lpWindowName = &stack0xfffffff0;
    iVar11 = FUN_004076b0((int)this_00);
    pHVar9 = CreateWindowExA(0,*(LPCSTR *)(iVar11 + 0x28),lpWindowName,dwStyle,X,Y,uVar12,uVar13,
                             pHVar9,hMenu,hInstance,lpParam);
    this_00[0x30] = pHVar9;
    piVar6 = (int *)FUN_004016f0((int)this_00);
    (**(code **)(*piVar6 + 0xc))();
    iVar11 = this_00[0x12];
    FUN_00403290((int)puVar1);
    (**(code **)(iVar11 + 0x14))();
    iVar7 = iVar7 - (uint)*(ushort *)(this_00 + 0x32);
    iVar10 = iVar10 - (uint)*(ushort *)((int)this_00 + 0xca);
    sVar14 = (short)((iVar7 < 0) - 1 & (ushort)iVar7) / 2;
    *(short *)(this_00 + 0x31) = sVar14;
    sVar4 = (short)((iVar10 < 0) - 1 & (ushort)iVar10) / 2;
    *(short *)((int)this_00 + 0xc6) = sVar4;
    SetWindowPos((HWND)this_00[0x30],(HWND)0x0,(int)sVar14,(int)sVar4,
                 (uint)*(ushort *)(this_00 + 0x32),(uint)*(ushort *)((int)this_00 + 0xca),0x40);
  }
  else {
    ShowWindow(pHVar9,1);
    SetForegroundWindow(pHVar9);
    FUN_00401bb0((HWND)this_00[0x30]);
  }
  ExceptionList = in_stack_00000ff0;
  return;
}

