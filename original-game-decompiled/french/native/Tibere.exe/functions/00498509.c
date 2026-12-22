/* Tibere.exe 00498509 FUN_00498509 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_00498509(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBP;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  bool bVar10;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = 0x4c71e8;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x238);
  *(undefined4 *)(iVar1 + -8) = uVar2;
  *(undefined4 *)(iVar1 + -0xc) = 0x49851d;
  FUN_004986f0(*(HANDLE *)(iVar1 + -8),*(LPCSTR *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar4 = *(int *)(unaff_EBP + -0x24);
  iVar7 = *(int *)(unaff_EBP + -0x360);
  while( true ) {
    iVar7 = iVar7 + 1;
    *(int *)(unaff_EBP + -0x360) = iVar7;
    if (0xf < iVar7) break;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(uint *)(iVar1 + -4) = (uint)*(byte *)(iVar7 + *(int *)(unaff_EBP + -600));
    *(char **)(iVar1 + -8) = "%02x ";
    *(undefined4 *)(iVar1 + -0xc) = uVar2;
    *(undefined4 *)(iVar1 + -0x10) = 0x4984f6;
    FUN_004986f0(*(HANDLE *)(iVar1 + -0xc),*(LPCSTR *)(iVar1 + -8));
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *(char **)(iVar1 + -4) = s_Stack_dump__004c71d8;
  *(undefined4 *)(iVar1 + -8) = uVar2;
  *(undefined4 *)(iVar1 + -0xc) = 0x49853e;
  FUN_004986f0(*(HANDLE *)(iVar1 + -8),*(LPCSTR *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  puVar6 = *(undefined4 **)(iVar4 + 0xc4);
  *(undefined4 **)(unaff_EBP + -0x750) = puVar6;
  *(void **)(unaff_EBP + -0x754) = StackBase;
  if (puVar6 + 0x800 < *(undefined4 **)(unaff_EBP + -0x754)) {
    *(undefined4 **)(unaff_EBP + -0x754) = puVar6 + 0x800;
  }
  *(undefined4 *)(unaff_EBP + -0xb44) = 0;
  *(undefined1 *)(unaff_EBP + -0xb40) = DAT_004ca7c4;
  puVar8 = (undefined4 *)(unaff_EBP + -0xb3f);
  for (iVar4 = 0xf9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0;
  *(undefined1 *)((int)puVar8 + 2) = 0;
  *(undefined4 *)(unaff_EBP + -0xb4c) = 0x32;
  *(int *)(unaff_EBP + -0x758) = unaff_EBP + -0x78a;
  do {
    uVar9 = unaff_EBP - 0xb40;
    *(uint *)(unaff_EBP + -0xb48) = uVar9;
    do {
      *(undefined4 **)(unaff_EBP + -0xb54) = puVar6 + 1;
      if (*(undefined4 **)(unaff_EBP + -0x754) < puVar6 + 1) {
        *(int *)(iVar1 + -4) = unaff_EBP + -0xb40;
        *(undefined **)(iVar1 + -8) = &DAT_004b5e80;
        *(undefined4 *)(iVar1 + -0xc) = uVar2;
        *(undefined4 *)(iVar1 + -0x10) = 0x4986a3;
        FUN_004986f0(*(HANDLE *)(iVar1 + -0xc),*(LPCSTR *)(iVar1 + -8));
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(undefined4 *)(iVar1 + -4) = uVar2;
        *(undefined4 *)(iVar1 + -8) = 0x4986d2;
        FUN_00498740(*(HANDLE *)(iVar1 + -4));
        *(undefined4 *)(iVar1 + -4) = uVar2;
        *(undefined4 *)(iVar1 + -8) = 0x4986dc;
        CloseHandle(*(HANDLE *)(iVar1 + -4));
        ExceptionList = *(void **)(unaff_EBP + -0x10);
        return 0;
      }
      uVar5 = *(uint *)(unaff_EBP + -0xb44) & 0x80000007;
      bVar10 = uVar5 == 0;
      if ((int)uVar5 < 0) {
        bVar10 = (uVar5 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (bVar10) {
        *(undefined4 **)(iVar1 + -4) = puVar6;
        *(char **)(iVar1 + -8) = s__08x__004c71d0;
        *(uint *)(iVar1 + -0xc) = uVar9;
        *(undefined4 *)(iVar1 + -0x10) = 0x4985f5;
        iVar4 = wsprintfA(*(LPSTR *)(iVar1 + -0xc),*(LPCSTR *)(iVar1 + -8));
        uVar9 = uVar9 + iVar4;
        *(uint *)(unaff_EBP + -0xb48) = uVar9;
      }
      puVar3 = &DAT_004b751c;
      *(undefined **)(unaff_EBP + -0xb50) = &DAT_004b751c;
      uVar5 = *(int *)(unaff_EBP + -0xb44) + 1;
      *(uint *)(unaff_EBP + -0xb44) = uVar5;
      uVar5 = uVar5 & 0x80000007;
      bVar10 = uVar5 == 0;
      if ((int)uVar5 < 0) {
        bVar10 = (uVar5 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if ((bVar10) || (*(undefined4 **)(unaff_EBP + -0x754) < puVar6 + 2)) {
        puVar3 = &DAT_004b7528;
        *(undefined **)(unaff_EBP + -0xb50) = &DAT_004b7528;
      }
      *(undefined **)(iVar1 + -4) = puVar3;
      *(undefined4 *)(iVar1 + -8) = *puVar6;
      *(char **)(iVar1 + -0xc) = s__08x_s_004c71c8;
      *(uint *)(iVar1 + -0x10) = uVar9;
      *(undefined4 *)(iVar1 + -0x14) = 0x49864d;
      iVar4 = wsprintfA(*(LPSTR *)(iVar1 + -0x10),*(LPCSTR *)(iVar1 + -0xc));
      uVar9 = uVar9 + iVar4;
      *(uint *)(unaff_EBP + -0xb48) = uVar9;
      puVar6 = *(undefined4 **)(unaff_EBP + -0xb54);
      *(undefined4 **)(unaff_EBP + -0x750) = puVar6;
    } while (uVar9 <= *(uint *)(unaff_EBP + -0x758));
    *(int *)(iVar1 + -4) = unaff_EBP + -0xb40;
    *(undefined **)(iVar1 + -8) = &DAT_004b5e80;
    *(undefined4 *)(iVar1 + -0xc) = uVar2;
    *(undefined4 *)(iVar1 + -0x10) = 0x498682;
    FUN_004986f0(*(HANDLE *)(iVar1 + -0xc),*(LPCSTR *)(iVar1 + -8));
    *(undefined1 *)(unaff_EBP + -0xb40) = 0;
  } while( true );
}

