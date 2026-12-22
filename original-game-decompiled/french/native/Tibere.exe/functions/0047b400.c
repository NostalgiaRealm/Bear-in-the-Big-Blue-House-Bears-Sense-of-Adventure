/* Tibere.exe 0047b400 FUN_0047b400 | reconstructed */

undefined4 __thiscall FUN_0047b400(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  
  cVar7 = '\0';
  cVar2 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc98);
  if (cVar2 != '\0') {
    cVar7 = (char)param_2[0xc];
  }
  if ((param_2[4] == 9) && (piVar1 = (int *)param_2[5], piVar1 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar1 + 0x1c))(DAT_004ccd28);
    if (cVar2 != '\0') {
      if (cVar7 == '\0') {
        pcVar4 = (char *)(**(code **)(*piVar1 + 0x154))(0);
        FUN_00476b00((void *)(param_1 + 0x74),pcVar4);
        iVar5 = (**(code **)(*piVar1 + 0x15c))(1);
        *(int *)(param_1 + 0xa0) = iVar5;
        *(int *)(param_1 + 0xa4) = iVar5 >> 0x1f;
        uVar3 = (**(code **)(*piVar1 + 0x158))(2);
        *(undefined1 *)(param_1 + 0xc1) = uVar3;
        uVar3 = (**(code **)(*piVar1 + 0x158))(3);
        *(undefined1 *)(param_1 + 0xc2) = uVar3;
        uVar3 = (**(code **)(*piVar1 + 0x158))(4);
        *(undefined1 *)(param_1 + 0xac) = uVar3;
        uVar6 = (**(code **)(*piVar1 + 0x15c))(5);
        *(undefined4 *)(param_1 + 0xc4) = uVar6;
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

