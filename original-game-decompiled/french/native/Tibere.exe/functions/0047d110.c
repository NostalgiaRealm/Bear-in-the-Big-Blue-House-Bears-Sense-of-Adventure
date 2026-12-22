/* Tibere.exe 0047d110 FUN_0047d110 | reconstructed */

undefined4 __thiscall FUN_0047d110(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  if ((*(int *)(param_2 + 0x10) == 9) && (piVar1 = *(int **)(param_2 + 0x14), piVar1 != (int *)0x0))
  {
    cVar2 = (**(code **)(*piVar1 + 0x1c))(DAT_004ccd28);
    if (cVar2 != '\0') {
      pcVar3 = (char *)(**(code **)(*piVar1 + 0x154))(0);
      FUN_00476b00((void *)(param_1 + 0x74),pcVar3);
      uVar4 = (**(code **)(*piVar1 + 0x15c))(1);
      *(undefined4 *)(param_1 + 0x60) = uVar4;
      (**(code **)(*piVar1 + 0xa8))();
      (**(code **)(*DAT_004ccb48 + 0xb4))(piVar1);
      (**(code **)*piVar1)(1);
      *(undefined4 *)(param_1 + 0x80) = 0;
      FUN_00471c70(DAT_004ccb48,param_1,*(char **)(param_1 + 0x78));
    }
  }
  return 1;
}

