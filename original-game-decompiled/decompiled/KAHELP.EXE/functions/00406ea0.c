/* KAHELP.EXE 00406ea0 FUN_00406ea0 | reconstructed */

void FUN_00406ea0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  
  iVar3 = *(int *)(unaff_EBP + -0x10);
  iVar1 = *(int *)(iVar3 + 0x40c);
  while (iVar1 != 0) {
    uVar4 = FUN_00402ba0(*(int *)(iVar3 + 0x40c));
    puVar2 = *(undefined4 **)(iVar3 + 0x40c);
    *(undefined4 *)(iVar3 + 0x410) = uVar4;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00402b60(puVar2);
      FUN_00403240((undefined *)puVar2);
    }
    iVar1 = *(int *)(iVar3 + 0x410);
    *(int *)(iVar3 + 0x40c) = iVar1;
  }
  return;
}

