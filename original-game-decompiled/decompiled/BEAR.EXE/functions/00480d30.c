/* BEAR.EXE 00480d30 FUN_00480d30 | reconstructed */

undefined4 __thiscall FUN_00480d30(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if ((*(int *)(param_2 + 0x10) == 9) && (piVar1 = *(int **)(param_2 + 0x14), piVar1 != (int *)0x0))
  {
    puVar2 = (undefined4 *)*piVar1;
    cVar3 = (*(code *)puVar2[7])(DAT_004d1cb8);
    if (cVar3 != '\0') {
      pcVar4 = (char *)(*(code *)puVar2[0x55])(0);
      FUN_0047a2f0((void *)(param_1 + 0x74),pcVar4);
      uVar5 = (*(code *)puVar2[0x57])(1);
      *(undefined4 *)(param_1 + 0x60) = uVar5;
      (*(code *)puVar2[0x2a])();
      (**(code **)(*DAT_004d1ad0 + 0xb4))(piVar1);
      (*(code *)*puVar2)(1);
      *(undefined4 *)(param_1 + 0x80) = 0;
      FUN_00475730(DAT_004d1ad0,param_1,*(char **)(param_1 + 0x78));
    }
  }
  return 1;
}

