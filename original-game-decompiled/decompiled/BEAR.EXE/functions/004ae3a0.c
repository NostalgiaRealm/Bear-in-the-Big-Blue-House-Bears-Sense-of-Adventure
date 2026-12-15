/* BEAR.EXE 004ae3a0 FUN_004ae3a0 | reconstructed */

void FUN_004ae3a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBP;
  
  puVar3 = (undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x820);
  iVar4 = 0x400;
  do {
    puVar1 = (undefined4 *)*puVar3;
    *puVar3 = 0;
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)puVar2[5];
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

