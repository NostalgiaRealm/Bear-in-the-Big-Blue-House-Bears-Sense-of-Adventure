/* Tibere.exe 00490e30 FUN_00490e30 | reconstructed */

undefined4
FUN_00490e30(uint param_1,uint *param_2,uint param_3,char *param_4,int param_5,UINT param_6)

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
  int iVar16;
  int iVar17;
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
  
  if ((DAT_004cde64 != 0) || (DAT_004cde6c != 0)) {
    return 0;
  }
  DAT_004cde6c = 1;
  FUN_00491221();
  local_30c = DAT_004ca7c4;
  puVar14 = &local_30b;
  for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)puVar14 = 0;
  *(undefined1 *)((int)puVar14 + 2) = 0;
  local_208 = DAT_004ca7c4;
  puVar14 = &local_207;
  for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)puVar14 = 0;
  *(undefined1 *)((int)puVar14 + 2) = 0;
  GetModuleFileNameA((HMODULE)0x0,&local_30c,0x104);
  FUN_0049145f(&local_54c,0x140);
  pvVar2 = FindFirstFileA(&local_30c,&local_54c);
  if (pvVar2 != (HANDLE)0x0) {
    FindClose(pvVar2);
  }
  FUN_0048f28d((int)&local_208,(uint *)local_54c.cFileName,0x104);
  pcVar3 = FUN_0048f250(&local_208,'.',1);
  if (pcVar3 != (char *)0x0) {
    pcVar3 = FUN_0048f250(&local_208,'.',1);
    *pcVar3 = '\0';
  }
  local_104 = DAT_004ca7c4;
  puVar14 = &local_103;
  for (iVar12 = 0x3f; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)puVar14 = 0;
  *(undefined1 *)((int)puVar14 + 2) = 0;
  FUN_004912c2(param_1,&local_104,0x100);
  if (local_104 == '\0') {
    uVar4 = param_1 & 0xffff;
    uVar13 = param_1;
    pCVar5 = FUN_004911ef(0);
    wsprintfA(&local_104,pCVar5,uVar4,uVar13);
  }
  if ((((param_2 != (uint *)0x0) && ((char)*param_2 != '\0')) &&
      ((param_3 == 0xfffffffe || (param_3 == 0xfffffffd)))) &&
     (iVar12 = FUN_0049125e(param_2,(byte *)local_40c,0x100), iVar12 != 0)) {
    param_2 = local_40c;
  }
  puVar15 = local_94c;
  if (param_2 != (uint *)0x0) {
    puVar6 = FUN_0048f28d((int)local_94c,param_2,0x7fffffff);
    puVar15 = (uint *)((int)local_94c + (int)puVar6);
  }
  if (0 < (int)param_3) {
    wsprintfA((LPSTR)puVar15,"(%u)",param_3);
    iVar12 = FUN_0048f43e(puVar15);
    puVar15 = (uint *)((int)puVar15 + iVar12);
  }
  wsprintfA((LPSTR)puVar15," : error %u: ",param_1 & 0xffff);
  iVar12 = FUN_0048f43e(puVar15);
  FUN_0048f28d((int)puVar15 + iVar12,(uint *)&local_104,0x7fffffff);
  OutputDebugStringA((LPCSTR)local_94c);
  puVar6 = &local_104;
  pCVar5 = FUN_004911ef(1);
  wsprintfA((LPSTR)local_94c,pCVar5,puVar6);
  iVar12 = FUN_0048f43e(local_94c);
  puVar15 = (uint *)((int)local_94c + iVar12);
  pcVar3 = &local_30c;
  pCVar5 = FUN_004911ef(2);
  wsprintfA((LPSTR)puVar15,pCVar5,pcVar3);
  iVar12 = FUN_0048f43e(puVar15);
  puVar15 = (uint *)((int)puVar15 + iVar12);
  if ((param_2 != (uint *)0x0) && ((char)*param_2 != '\0')) {
    if (param_3 == 0xfffffffc) {
      iVar12 = 0xb;
LAB_004910b9:
      puVar8 = param_2;
      pCVar5 = FUN_004911ef(iVar12);
      wsprintfA((LPSTR)puVar15,pCVar5,puVar8);
    }
    else {
      if (param_3 == 0xfffffffd) {
        iVar12 = 6;
        goto LAB_004910b9;
      }
      if (param_3 == 0xfffffffe) {
        iVar12 = 5;
        goto LAB_004910b9;
      }
      if (param_3 == 0xffffffff) {
        iVar12 = 4;
        goto LAB_004910b9;
      }
      puVar8 = param_2;
      uVar13 = param_3;
      pCVar5 = FUN_004911ef(3);
      wsprintfA((LPSTR)puVar15,pCVar5,puVar8,uVar13);
    }
    iVar12 = FUN_0048f43e(puVar15);
    puVar15 = (uint *)((int)puVar15 + iVar12);
  }
  pcVar3 = param_4;
  if (param_1 == 0x85100000) {
    if (param_4 == (char *)0x0) {
      pcVar3 = &DAT_004ca7c4;
    }
    iVar12 = 7;
  }
  else {
    if (param_4 == (char *)0x0) {
      pcVar3 = &DAT_004ca7c4;
    }
    iVar12 = 8;
  }
  pCVar5 = FUN_004911ef(iVar12);
  wsprintfA((LPSTR)puVar15,pCVar5,pcVar3);
  iVar7 = FUN_0048f43e(puVar15);
  iVar12 = param_5;
  iVar17 = 0x7fffffff;
  if (param_5 == 0) {
    iVar16 = 9;
  }
  else {
    iVar16 = 10;
  }
  puVar8 = (uint *)FUN_004911ef(iVar16);
  FUN_0048f28d((int)puVar15 + iVar7,puVar8,iVar17);
  iVar7 = 7;
  uVar13 = (-(uint)(iVar12 != 0) & 2) + 1 | 0x52010;
  if (DAT_004cde58 != (code *)0x0) {
    pcVar3 = param_4;
    if (param_4 == (char *)0x0) {
      pcVar3 = &DAT_004ca7c4;
    }
    iVar12 = (*DAT_004cde58)(param_1,&local_104,param_2,param_3,pcVar3);
    param_3 = (uint)(iVar12 == 0);
    if (param_3 != 0) goto LAB_00491184;
  }
  pcVar3 = &local_208;
  puVar15 = local_94c;
  hWnd = (HWND)FUN_0048ad6b();
  iVar7 = MessageBoxA(hWnd,(LPCSTR)puVar15,pcVar3,uVar13);
LAB_00491184:
  FUN_00491252();
  if ((param_5 != 0) && (iVar7 == 7)) {
    DAT_004cde6c = 0;
    return 1;
  }
  if (iVar7 == 2) {
    pcVar1 = (code *)swi(3);
    uVar9 = (*pcVar1)();
    return uVar9;
  }
  FUN_00491423(1);
  DVar10 = GetVersion();
  if ((DVar10 & 0x80000000) != 0) {
    puVar15 = &param_3;
    pvVar2 = GetCurrentProcess();
    BVar11 = GetExitCodeProcess(pvVar2,puVar15);
    if ((BVar11 != 0) && (param_3 != 0x103)) {
      DAT_004cde6c = 0;
      return 0;
    }
  }
  uExitCode = param_6;
  pvVar2 = GetCurrentProcess();
  TerminateProcess(pvVar2,uExitCode);
  DAT_004cde6c = 0;
  return 0;
}

