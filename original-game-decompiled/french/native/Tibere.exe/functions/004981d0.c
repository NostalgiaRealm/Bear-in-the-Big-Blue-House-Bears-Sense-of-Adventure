/* Tibere.exe 004981d0 FUN_004981d0 | reconstructed */

undefined4 __cdecl FUN_004981d0(int *param_1)

{
  int *piVar1;
  DWORD DVar2;
  char *pcVar3;
  char *pcVar4;
  HANDLE hFile;
  SIZE_T SVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  CHAR *pCVar12;
  bool bVar13;
  uint local_b48;
  CHAR local_b44;
  undefined4 local_b43;
  CHAR local_78e [50];
  CHAR *local_75c;
  undefined4 *local_758;
  undefined4 *local_754;
  CHAR local_74c [1000];
  int local_364;
  CHAR local_360 [260];
  undefined4 local_25c;
  _MEMORY_BASIC_INFORMATION local_258;
  HANDLE local_23c;
  CHAR local_238 [260];
  char local_134 [4];
  char local_130 [4];
  undefined4 local_12c [64];
  char *local_2c;
  int local_28;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004b7530;
  pcStack_10 = FUN_0049bab4;
  local_14 = ExceptionList;
  local_1c = &stack0xfffff49c;
  if (DAT_004cdf64 != 0) {
    return 0;
  }
  DAT_004cdf64 = 1;
  local_134 = (char  [4])s_Unknown_004c737c._0_4_;
  local_130 = (char  [4])s_Unknown_004c737c._4_4_;
  puVar9 = local_12c;
  for (iVar7 = 0x3f; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  ExceptionList = &local_14;
  DVar2 = GetModuleFileNameA((HMODULE)0x0,local_238,0x104);
  if (DVar2 == 0) {
    local_238[0] = '\0';
  }
  pcVar3 = FUN_00498d10(local_238);
  lstrcpyA(local_134,pcVar3);
  pcVar4 = _strrchr(local_134,0x2e);
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  lstrcpyA(pcVar3,s_errorlog_txt_004c736c);
  hFile = CreateFileA(local_238,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x80000080,(HANDLE)0x0);
  local_23c = hFile;
  if (hFile != (HANDLE)0xffffffff) {
    SetFilePointer(hFile,0,(PLONG)0x0,2);
    FUN_004986f0(hFile,s__004c7340);
    piVar1 = (int *)*param_1;
    iVar7 = param_1[1];
    local_2c = s_Unknown_004c737c;
    local_28 = iVar7;
    SVar5 = VirtualQuery(*(LPCVOID *)(iVar7 + 0xb8),&local_258,0x1c);
    if ((SVar5 != 0) &&
       (DVar2 = GetModuleFileNameA(local_258.AllocationBase,local_360,0x104), DVar2 != 0)) {
      FUN_00498d10(local_360);
    }
    FUN_00498b20(*piVar1);
    FUN_004986f0(hFile,s__s_caused__s_in_module__s_at__04_004c7314);
    FUN_004986f0(hFile,s_Exception_handler_called_in__s__004c72f0);
    FUN_00498a00(hFile);
    if ((*piVar1 == -0x3ffffffb) && (1 < (uint)piVar1[4])) {
      pcVar3 = s_Read_from_004c72e4;
      if (piVar1[5] != 0) {
        pcVar3 = s_Write_to_004c72d8;
      }
      wsprintfA(local_74c,s__s_location__08x_caused_an_acces_004c72a8,pcVar3,piVar1[6]);
      FUN_004986f0(hFile,"%s");
    }
    FUN_004986f0(hFile,"\r\n");
    FUN_004986f0(hFile,s_Registers__004c7298);
    FUN_004986f0(hFile,s_EAX__08x_CS__04x_EIP__08x_EFLGS__004c7270);
    FUN_004986f0(hFile,s_EBX__08x_SS__04x_ESP__08x_EBP__0_004c7248);
    FUN_004986f0(hFile,s_ECX__08x_DS__04x_ESI__08x_FS__04_004c7224);
    FUN_004986f0(hFile,s_EDX__08x_ES__04x_EDI__08x_GS__04_004c7200);
    FUN_004986f0(hFile,s_Bytes_at_CS_EIP__004c71ec);
    local_25c = *(undefined4 *)(iVar7 + 0xb8);
    for (iVar11 = 0; local_364 = iVar11, iVar11 < 0x10; iVar11 = iVar11 + 1) {
      local_8 = 0;
      FUN_004986f0(hFile,"%02x ");
      local_8 = 0xffffffff;
    }
    FUN_004986f0(hFile,s_Stack_dump__004c71d8);
    local_8 = 1;
    puVar9 = *(undefined4 **)(iVar7 + 0xc4);
    local_758 = StackBase;
    if (puVar9 + 0x800 < StackBase) {
      local_758 = puVar9 + 0x800;
    }
    local_b48 = 0;
    local_b44 = DAT_004ca7c4;
    puVar10 = &local_b43;
    local_754 = puVar9;
    for (iVar7 = 0xf9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined2 *)puVar10 = 0;
    *(undefined1 *)((int)puVar10 + 2) = 0;
    local_75c = local_78e;
    do {
      pCVar12 = &local_b44;
      puVar10 = puVar9;
      do {
        puVar9 = puVar10 + 1;
        if (local_758 < puVar9) {
          FUN_004986f0(hFile,"%s");
          local_8 = 0xffffffff;
          FUN_00498740(hFile);
          CloseHandle(hFile);
          ExceptionList = local_14;
          return 0;
        }
        uVar8 = local_b48 & 0x80000007;
        bVar13 = uVar8 == 0;
        if ((int)uVar8 < 0) {
          bVar13 = (uVar8 - 1 | 0xfffffff8) == 0xffffffff;
        }
        if (bVar13) {
          iVar7 = wsprintfA(pCVar12,s__08x__004c71d0,puVar10);
          pCVar12 = pCVar12 + iVar7;
        }
        puVar6 = &DAT_004b751c;
        local_b48 = local_b48 + 1;
        uVar8 = local_b48 & 0x80000007;
        bVar13 = uVar8 == 0;
        if ((int)uVar8 < 0) {
          bVar13 = (uVar8 - 1 | 0xfffffff8) == 0xffffffff;
        }
        if ((bVar13) || (local_758 < puVar10 + 2)) {
          puVar6 = &DAT_004b7528;
        }
        iVar7 = wsprintfA(pCVar12,s__08x_s_004c71c8,*puVar10,puVar6);
        pCVar12 = pCVar12 + iVar7;
        puVar10 = puVar9;
        local_754 = puVar9;
      } while (pCVar12 <= local_75c);
      FUN_004986f0(hFile,"%s");
      local_b44 = '\0';
    } while( true );
  }
  OutputDebugStringA(s_Error_creating_exception_report_004c734c);
  ExceptionList = local_14;
  return 0;
}

