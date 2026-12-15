/* BEAR.EXE 0049c350 FUN_0049c350 | reconstructed */

undefined4 __cdecl FUN_0049c350(int *param_1)

{
  int *piVar1;
  DWORD DVar2;
  char *pcVar3;
  char *pcVar4;
  HANDLE hFile;
  SIZE_T SVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  CHAR *pCVar12;
  undefined4 *unaff_FS_OFFSET;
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
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004bd550;
  pcStack_10 = FUN_004a05f8;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffff49c;
  if (DAT_004d2f00 != 0) {
LAB_0049c85d:
    *unaff_FS_OFFSET = local_14;
    return 0;
  }
  DAT_004d2f00 = 1;
  local_134[0] = s_Unknown_004cc2f4[0];
  local_134[1] = s_Unknown_004cc2f4[1];
  local_134[2] = s_Unknown_004cc2f4[2];
  local_134[3] = s_Unknown_004cc2f4[3];
  local_130[0] = s_Unknown_004cc2f4[4];
  local_130[1] = s_Unknown_004cc2f4[5];
  local_130[2] = s_Unknown_004cc2f4[6];
  local_130[3] = s_Unknown_004cc2f4[7];
  puVar9 = local_12c;
  for (iVar6 = 0x3f; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  DVar2 = GetModuleFileNameA((HMODULE)0x0,local_238,0x104);
  if (DVar2 == 0) {
    local_238[0] = '\0';
  }
  pcVar3 = FUN_0049ce90(local_238);
  lstrcpyA(local_134,pcVar3);
  pcVar4 = _strrchr(local_134,0x2e);
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  lstrcpyA(pcVar3,s_errorlog_txt_004cc2e4);
  hFile = CreateFileA(local_238,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x80000080,(HANDLE)0x0);
  local_23c = hFile;
  if (hFile == (HANDLE)0xffffffff) {
    OutputDebugStringA(s_Error_creating_exception_report_004cc2c4);
    *unaff_FS_OFFSET = local_14;
    return 0;
  }
  SetFilePointer(hFile,0,(PLONG)0x0,2);
  FUN_0049c870(hFile,s__004cc2b8);
  piVar1 = (int *)*param_1;
  iVar6 = param_1[1];
  local_2c = s_Unknown_004cc2f4;
  local_28 = iVar6;
  SVar5 = VirtualQuery(*(LPCVOID *)(iVar6 + 0xb8),&local_258,0x1c);
  if ((SVar5 != 0) &&
     (DVar2 = GetModuleFileNameA(local_258.AllocationBase,local_360,0x104), DVar2 != 0)) {
    FUN_0049ce90(local_360);
  }
  FUN_0049cca0(*piVar1);
  FUN_0049c870(hFile,s__s_caused__s_in_module__s_at__04_004cc28c);
  FUN_0049c870(hFile,s_Exception_handler_called_in__s__004cc268);
  FUN_0049cb80(hFile);
  if ((*piVar1 == -0x3ffffffb) && (1 < (uint)piVar1[4])) {
    pcVar3 = s_Read_from_004cc25c;
    if (piVar1[5] != 0) {
      pcVar3 = s_Write_to_004cc250;
    }
    wsprintfA(local_74c,s__s_location__08x_caused_an_acces_004cc220,pcVar3,piVar1[6]);
    FUN_0049c870(hFile,"%s");
  }
  FUN_0049c870(hFile,"\r\n");
  FUN_0049c870(hFile,s_Registers__004cc210);
  FUN_0049c870(hFile,s_EAX__08x_CS__04x_EIP__08x_EFLGS__004cc1e8);
  FUN_0049c870(hFile,s_EBX__08x_SS__04x_ESP__08x_EBP__0_004cc1c0);
  FUN_0049c870(hFile,s_ECX__08x_DS__04x_ESI__08x_FS__04_004cc19c);
  FUN_0049c870(hFile,s_EDX__08x_ES__04x_EDI__08x_GS__04_004cc178);
  FUN_0049c870(hFile,s_Bytes_at_CS_EIP__004cc164);
  local_25c = *(undefined4 *)(iVar6 + 0xb8);
  for (iVar11 = 0; local_364 = iVar11, iVar11 < 0x10; iVar11 = iVar11 + 1) {
    local_8 = 0;
    FUN_0049c870(hFile,"%02x ");
    local_8 = 0xffffffff;
  }
  FUN_0049c870(hFile,s_Stack_dump__004cc150);
  local_8 = 1;
  puVar9 = *(undefined4 **)(iVar6 + 0xc4);
  local_758 = (undefined4 *)unaff_FS_OFFSET[1];
  if (puVar9 + 0x800 < (undefined4 *)unaff_FS_OFFSET[1]) {
    local_758 = puVar9 + 0x800;
  }
  local_b48 = 0;
  local_b44 = DAT_004cf734;
  puVar10 = &local_b43;
  local_754 = puVar9;
  for (iVar6 = 0xf9; iVar6 != 0; iVar6 = iVar6 + -1) {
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
        FUN_0049c870(hFile,"%s");
        local_8 = 0xffffffff;
        FUN_0049c8c0(hFile);
        CloseHandle(hFile);
        goto LAB_0049c85d;
      }
      uVar8 = (int)local_b48 >> 0x1f;
      if (((local_b48 ^ uVar8) - uVar8 & 7 ^ uVar8) == uVar8) {
        iVar6 = wsprintfA(pCVar12,s__08x__004cc148,puVar10);
        pCVar12 = pCVar12 + iVar6;
      }
      puVar7 = &DAT_004bd53c;
      local_b48 = local_b48 + 1;
      uVar8 = (int)local_b48 >> 0x1f;
      if ((((local_b48 ^ uVar8) - uVar8 & 7 ^ uVar8) == uVar8) || (local_758 < puVar10 + 2)) {
        puVar7 = &DAT_004bd548;
      }
      iVar6 = wsprintfA(pCVar12,s__08x_s_004cc140,*puVar10,puVar7);
      pCVar12 = pCVar12 + iVar6;
      puVar10 = puVar9;
      local_754 = puVar9;
    } while (pCVar12 <= local_75c);
    FUN_0049c870(hFile,"%s");
    local_b44 = '\0';
  } while( true );
}

