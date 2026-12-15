/* BEAR.EXE 0049c68c FUN_0049c68c | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_0049c68c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBP;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = 0x4cc160;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x238);
  *(undefined4 *)(iVar1 + -8) = uVar2;
  *(undefined4 *)(iVar1 + -0xc) = 0x49c6a0;
  FUN_0049c870(*(HANDLE *)(iVar1 + -8),*(LPCSTR *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar3 = *(int *)(unaff_EBP + -0x24);
  iVar8 = *(int *)(unaff_EBP + -0x360);
  while( true ) {
    iVar8 = iVar8 + 1;
    *(int *)(unaff_EBP + -0x360) = iVar8;
    if (0xf < iVar8) break;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(uint *)(iVar1 + -4) = (uint)*(byte *)(iVar8 + *(int *)(unaff_EBP + -600));
    *(char **)(iVar1 + -8) = "%02x ";
    *(undefined4 *)(iVar1 + -0xc) = uVar2;
    *(undefined4 *)(iVar1 + -0x10) = 0x49c679;
    FUN_0049c870(*(HANDLE *)(iVar1 + -0xc),*(LPCSTR *)(iVar1 + -8));
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *(char **)(iVar1 + -4) = s_Stack_dump__004cc150;
  *(undefined4 *)(iVar1 + -8) = uVar2;
  *(undefined4 *)(iVar1 + -0xc) = 0x49c6c1;
  FUN_0049c870(*(HANDLE *)(iVar1 + -8),*(LPCSTR *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  puVar7 = *(undefined4 **)(iVar3 + 0xc4);
  *(undefined4 **)(unaff_EBP + -0x750) = puVar7;
  *(undefined4 *)(unaff_EBP + -0x754) = unaff_FS_OFFSET[1];
  if (puVar7 + 0x800 < *(undefined4 **)(unaff_EBP + -0x754)) {
    *(undefined4 **)(unaff_EBP + -0x754) = puVar7 + 0x800;
  }
  *(undefined4 *)(unaff_EBP + -0xb44) = 0;
  *(undefined1 *)(unaff_EBP + -0xb40) = DAT_004cf734;
  puVar9 = (undefined4 *)(unaff_EBP + -0xb3f);
  for (iVar3 = 0xf9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  *(undefined1 *)((int)puVar9 + 2) = 0;
  *(undefined4 *)(unaff_EBP + -0xb4c) = 0x32;
  *(int *)(unaff_EBP + -0x758) = unaff_EBP + -0x78a;
  do {
    uVar10 = unaff_EBP - 0xb40;
    *(uint *)(unaff_EBP + -0xb48) = uVar10;
    do {
      *(undefined4 **)(unaff_EBP + -0xb54) = puVar7 + 1;
      if (*(undefined4 **)(unaff_EBP + -0x754) < puVar7 + 1) {
        *(int *)(iVar1 + -4) = unaff_EBP + -0xb40;
        *(undefined **)(iVar1 + -8) = &DAT_004bbea8;
        *(undefined4 *)(iVar1 + -0xc) = uVar2;
        *(undefined4 *)(iVar1 + -0x10) = 0x49c824;
        FUN_0049c870(*(HANDLE *)(iVar1 + -0xc),*(LPCSTR *)(iVar1 + -8));
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(undefined4 *)(iVar1 + -4) = uVar2;
        *(undefined4 *)(iVar1 + -8) = 0x49c853;
        FUN_0049c8c0(*(HANDLE *)(iVar1 + -4));
        *(undefined4 *)(iVar1 + -4) = uVar2;
        *(undefined4 *)(iVar1 + -8) = 0x49c85d;
        CloseHandle(*(HANDLE *)(iVar1 + -4));
        *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
        return 0;
      }
      uVar5 = (int)*(uint *)(unaff_EBP + -0xb44) >> 0x1f;
      if (((*(uint *)(unaff_EBP + -0xb44) ^ uVar5) - uVar5 & 7 ^ uVar5) == uVar5) {
        *(undefined4 **)(iVar1 + -4) = puVar7;
        *(char **)(iVar1 + -8) = s__08x__004cc148;
        *(uint *)(iVar1 + -0xc) = uVar10;
        *(undefined4 *)(iVar1 + -0x10) = 0x49c777;
        iVar3 = wsprintfA(*(LPSTR *)(iVar1 + -0xc),*(LPCSTR *)(iVar1 + -8));
        uVar10 = uVar10 + iVar3;
        *(uint *)(unaff_EBP + -0xb48) = uVar10;
      }
      puVar4 = &DAT_004bd53c;
      *(undefined **)(unaff_EBP + -0xb50) = &DAT_004bd53c;
      uVar5 = *(int *)(unaff_EBP + -0xb44) + 1;
      *(uint *)(unaff_EBP + -0xb44) = uVar5;
      uVar6 = (int)uVar5 >> 0x1f;
      if ((((uVar5 ^ uVar6) - uVar6 & 7 ^ uVar6) == uVar6) ||
         (*(undefined4 **)(unaff_EBP + -0x754) < puVar7 + 2)) {
        puVar4 = &DAT_004bd548;
        *(undefined **)(unaff_EBP + -0xb50) = &DAT_004bd548;
      }
      *(undefined **)(iVar1 + -4) = puVar4;
      *(undefined4 *)(iVar1 + -8) = *puVar7;
      *(char **)(iVar1 + -0xc) = s__08x_s_004cc140;
      *(uint *)(iVar1 + -0x10) = uVar10;
      *(undefined4 *)(iVar1 + -0x14) = 0x49c7ce;
      iVar3 = wsprintfA(*(LPSTR *)(iVar1 + -0x10),*(LPCSTR *)(iVar1 + -0xc));
      uVar10 = uVar10 + iVar3;
      *(uint *)(unaff_EBP + -0xb48) = uVar10;
      puVar7 = *(undefined4 **)(unaff_EBP + -0xb54);
      *(undefined4 **)(unaff_EBP + -0x750) = puVar7;
    } while (uVar10 <= *(uint *)(unaff_EBP + -0x758));
    *(int *)(iVar1 + -4) = unaff_EBP + -0xb40;
    *(undefined **)(iVar1 + -8) = &DAT_004bbea8;
    *(undefined4 *)(iVar1 + -0xc) = uVar2;
    *(undefined4 *)(iVar1 + -0x10) = 0x49c803;
    FUN_0049c870(*(HANDLE *)(iVar1 + -0xc),*(LPCSTR *)(iVar1 + -8));
    *(undefined1 *)(unaff_EBP + -0xb40) = 0;
  } while( true );
}

