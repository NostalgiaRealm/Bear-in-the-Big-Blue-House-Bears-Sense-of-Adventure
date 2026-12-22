/* Tibere.exe 004749f0 FUN_004749f0 | reconstructed */

undefined4 __thiscall FUN_004749f0(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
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
        FUN_00476b00(param_1 + 0x20,pcVar3);
        iVar4 = (**(code **)(*piVar1 + 0x15c))(1);
        if (iVar4 != 0) {
          (**(code **)(*param_1 + 0xe4))(iVar4);
        }
        pcVar3 = (char *)(**(code **)(*piVar1 + 0x154))(2);
        FUN_00476b00(param_1 + 0x23,pcVar3);
        iVar4 = (**(code **)(*piVar1 + 0x15c))(3);
        param_1[0x26] = iVar4;
      }
      (**(code **)(*piVar1 + 0xa8))();
      (**(code **)(*DAT_004ccb48 + 0xb4))(piVar1);
      (**(code **)*piVar1)(1);
      param_1[0x27] = 0;
      FUN_00471c70(DAT_004ccb48,(int)param_1,(char *)param_1[0x21]);
    }
  }
  return 1;
}

