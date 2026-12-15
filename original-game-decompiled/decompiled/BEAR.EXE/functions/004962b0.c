/* BEAR.EXE 004962b0 FUN_004962b0 | reconstructed */

undefined4
FUN_004962b0(uint param_1,uint *param_2,DWORD param_3,char *param_4,int param_5,UINT param_6)

{
  code *pcVar1;
  HANDLE pvVar2;
  char *pcVar3;
  uint uVar4;
  LPCSTR pCVar5;
  undefined1 *puVar6;
  int iVar7;
  uint *puVar8;
  HWND hWnd;
  undefined4 uVar9;
  DWORD DVar10;
  BOOL BVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  bool bVar16;
  int iVar17;
  int iVar18;
  DWORD *lpExitCode;
  UINT uExitCode;
  uint local_94c [256];
  _WIN32_FIND_DATAA local_54c;
  uint local_40c [64];
  char local_30c;
  undefined4 local_30b;
  char local_208;
  undefined4 local_207;
  undefined1 local_104;
  undefined4 local_103;
  
  if (DAT_004d2e0c != 0) {
    return 0;
  }
  if (DAT_004d2e14 != 0) {
    return 0;
  }
  DAT_004d2e14 = 1;
  FUN_004966aa();
  local_30c = DAT_004cf734;
  puVar14 = &local_30b;
  for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)puVar14 = 0;
  *(undefined1 *)((int)puVar14 + 2) = 0;
  local_208 = DAT_004cf734;
  puVar14 = &local_207;
  for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)puVar14 = 0;
  *(undefined1 *)((int)puVar14 + 2) = 0;
  GetModuleFileNameA((HMODULE)0x0,&local_30c,0x104);
  FUN_004968e6(&local_54c,0x140);
  pvVar2 = FindFirstFileA(&local_30c,&local_54c);
  if (pvVar2 != (HANDLE)0x0) {
    FindClose(pvVar2);
  }
  FUN_004949dd((int)&local_208,(uint *)local_54c.cFileName,0x104);
  pcVar3 = FUN_004949a0(&local_208,'.',1);
  if (pcVar3 != (char *)0x0) {
    pcVar3 = FUN_004949a0(&local_208,'.',1);
    *pcVar3 = '\0';
  }
  local_104 = DAT_004cf734;
  puVar14 = &local_103;
  for (iVar12 = 0x3f; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)puVar14 = 0;
  *(undefined1 *)((int)puVar14 + 2) = 0;
  FUN_0049674b(param_1,&local_104,0x100);
  if (local_104 == '\0') {
    uVar4 = param_1 & 0xffff;
    uVar13 = param_1;
    pCVar5 = FUN_00496678(0);
    wsprintfA(&local_104,pCVar5,uVar4,uVar13);
  }
  if ((((param_2 != (uint *)0x0) && ((char)*param_2 != '\0')) &&
      ((param_3 == 0xfffffffe || (param_3 == 0xfffffffd)))) &&
     (iVar12 = FUN_004966e7(param_2,(char *)local_40c,0x100), iVar12 != 0)) {
    param_2 = local_40c;
  }
  puVar15 = local_94c;
  if (param_2 != (uint *)0x0) {
    puVar6 = FUN_004949dd((int)local_94c,param_2,0x7fffffff);
    puVar15 = (uint *)((int)local_94c + (int)puVar6);
  }
  if (0 < (int)param_3) {
    wsprintfA((LPSTR)puVar15,"(%u)",param_3);
    iVar12 = FUN_00494b8f(puVar15);
    puVar15 = (uint *)((int)puVar15 + iVar12);
  }
  wsprintfA((LPSTR)puVar15," : error %u: ",param_1 & 0xffff);
  iVar12 = FUN_00494b8f(puVar15);
  FUN_004949dd((int)puVar15 + iVar12,(uint *)&local_104,0x7fffffff);
  OutputDebugStringA((LPCSTR)local_94c);
  puVar6 = &local_104;
  pCVar5 = FUN_00496678(1);
  wsprintfA((LPSTR)local_94c,pCVar5,puVar6);
  iVar12 = FUN_00494b8f(local_94c);
  puVar15 = (uint *)((int)local_94c + iVar12);
  pcVar3 = &local_30c;
  pCVar5 = FUN_00496678(2);
  wsprintfA((LPSTR)puVar15,pCVar5,pcVar3);
  iVar12 = FUN_00494b8f(puVar15);
  puVar15 = (uint *)((int)puVar15 + iVar12);
  if ((param_2 == (uint *)0x0) || ((char)*param_2 == '\0')) goto LAB_0049654f;
  if (param_3 == 0xfffffffc) {
    iVar12 = 0xb;
LAB_0049653a:
    puVar8 = param_2;
    pCVar5 = FUN_00496678(iVar12);
    wsprintfA((LPSTR)puVar15,pCVar5,puVar8);
  }
  else {
    if (param_3 == 0xfffffffd) {
      iVar12 = 6;
      goto LAB_0049653a;
    }
    if (param_3 == 0xfffffffe) {
      iVar12 = 5;
      goto LAB_0049653a;
    }
    if (param_3 == 0xffffffff) {
      iVar12 = 4;
      goto LAB_0049653a;
    }
    puVar8 = param_2;
    DVar10 = param_3;
    pCVar5 = FUN_00496678(3);
    wsprintfA((LPSTR)puVar15,pCVar5,puVar8,DVar10);
  }
  iVar12 = FUN_00494b8f(puVar15);
  puVar15 = (uint *)((int)puVar15 + iVar12);
LAB_0049654f:
  pcVar3 = param_4;
  if (param_1 == 0x85100000) {
    if (param_4 == (char *)0x0) {
      pcVar3 = &DAT_004cf734;
    }
    iVar12 = 7;
  }
  else {
    if (param_4 == (char *)0x0) {
      pcVar3 = &DAT_004cf734;
    }
    iVar12 = 8;
  }
  pCVar5 = FUN_00496678(iVar12);
  wsprintfA((LPSTR)puVar15,pCVar5,pcVar3);
  iVar7 = FUN_00494b8f(puVar15);
  iVar12 = param_5;
  iVar18 = 0x7fffffff;
  if (param_5 == 0) {
    iVar17 = 9;
  }
  else {
    iVar17 = 10;
  }
  puVar8 = (uint *)FUN_00496678(iVar17);
  FUN_004949dd((int)puVar15 + iVar7,puVar8,iVar18);
  bVar16 = false;
  iVar7 = 7;
  uVar13 = (-(uint)(iVar12 != 0) & 2) + 1 | 0x52010;
  if (DAT_004d2e00 != (code *)0x0) {
    pcVar3 = param_4;
    if (param_4 == (char *)0x0) {
      pcVar3 = &DAT_004cf734;
    }
    iVar12 = (*DAT_004d2e00)(param_1,&local_104,param_2,param_3,pcVar3);
    bVar16 = iVar12 == 0;
  }
  if (!bVar16) {
    pcVar3 = &local_208;
    puVar15 = local_94c;
    hWnd = (HWND)FUN_0048ffcb();
    iVar7 = MessageBoxA(hWnd,(LPCSTR)puVar15,pcVar3,uVar13);
  }
  FUN_004966db();
  if ((param_5 != 0) && (iVar7 == 7)) {
    DAT_004d2e14 = 0;
    return 1;
  }
  if (iVar7 == 2) {
    pcVar1 = (code *)swi(3);
    uVar9 = (*pcVar1)();
    return uVar9;
  }
  FUN_004968aa(1);
  DVar10 = GetVersion();
  if ((DVar10 & 0x80000000) != 0) {
    lpExitCode = &param_3;
    pvVar2 = GetCurrentProcess();
    BVar11 = GetExitCodeProcess(pvVar2,lpExitCode);
    if ((BVar11 != 0) && (param_3 != 0x103)) {
      DAT_004d2e14 = 0;
      return 0;
    }
  }
  uExitCode = param_6;
  pvVar2 = GetCurrentProcess();
  TerminateProcess(pvVar2,uExitCode);
  DAT_004d2e14 = 0;
  return 0;
}

