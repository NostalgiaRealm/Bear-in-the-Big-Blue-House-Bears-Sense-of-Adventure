/* Tibere.exe 00473e40 FUN_00473e40 | reconstructed */

undefined4 __thiscall FUN_00473e40(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  char cVar5;
  
  cVar5 = '\0';
  cVar2 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc98);
  if (cVar2 != '\0') {
    cVar5 = (char)param_2[0xc];
  }
  if ((param_2[4] == 9) && (piVar1 = (int *)param_2[5], piVar1 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar1 + 0x1c))(DAT_004ccd28);
    if (cVar2 != '\0') {
      if (cVar5 == '\0') {
        pcVar3 = (char *)(**(code **)(*piVar1 + 0x154))(0);
        FUN_00476b00((void *)(param_1 + 0x74),pcVar3);
        pcVar3 = (char *)(**(code **)(*piVar1 + 0x154))(1);
        FUN_00476b00((void *)(param_1 + 0x98),pcVar3);
        uVar4 = (**(code **)(*piVar1 + 0x15c))(2);
        *(undefined4 *)(param_1 + 0x60) = uVar4;
      }
      (**(code **)(*piVar1 + 0xa8))();
      (**(code **)(*DAT_004ccb48 + 0xb4))(piVar1);
      (**(code **)*piVar1)(1);
      *(undefined4 *)(param_1 + 0x80) = 0;
      FUN_00471c70(DAT_004ccb48,param_1,*(char **)(param_1 + 0x78));
    }
  }
  return 1;
}

