/* KAHELP.EXE 00406ec0 FUN_00406ec0 | reconstructed */

void FUN_00406ec0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x41c);
  while (iVar1 != 0) {
    uVar3 = FUN_00402ba0(*(int *)(unaff_EBP + -0x41c));
    puVar2 = *(undefined4 **)(unaff_EBP + -0x41c);
    *(undefined4 *)(unaff_EBP + -0x418) = uVar3;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00402b60(puVar2);
      FUN_00403240((undefined *)puVar2);
    }
    iVar1 = *(int *)(unaff_EBP + -0x418);
    *(int *)(unaff_EBP + -0x41c) = iVar1;
  }
  return;
}

