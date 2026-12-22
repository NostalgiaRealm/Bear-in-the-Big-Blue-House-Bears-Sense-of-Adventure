/* Tibere.exe 0047f830 FUN_0047f830 | reconstructed */

undefined4 __thiscall FUN_0047f830(int *param_1,int param_2)

{
  char extraout_AL;
  char extraout_AL_00;
  char cVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 uVar2;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  char cVar3;
  int iVar4;
  char *pcStack_18;
  ushort uStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9cf8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_1 + 0xe0))();
  cVar3 = extraout_AL;
  uVar2 = extraout_var;
  if (extraout_AL == '\0') {
    if ((char)param_1[0x36] == '\0') {
      (**(code **)(*param_1 + 0x30))();
      uVar2 = extraout_var_00;
      if (extraout_AL_00 == '\0') goto LAB_0047f9a1;
    }
    iVar4 = *(int *)(param_2 + 0x3c);
    if (iVar4 == 8) {
      FUN_0047f780(param_1,-1);
      cVar3 = '\x01';
      uVar2 = extraout_var_01;
    }
    else if (iVar4 == 0x2e) {
      FUN_0047f780(param_1,1);
      cVar3 = '\x01';
      uVar2 = extraout_var_02;
    }
    else {
      cVar1 = *(char *)(param_2 + 0x38);
      uVar2 = (undefined3)((uint)iVar4 >> 8);
      if ((cVar1 == '\x03') || (cVar1 == '\x18')) {
        FUN_0046db70((int)(param_1 + 0x2f));
        uVar2 = extraout_var_06;
        if (*(char *)(param_2 + 0x38) == '\x18') {
          FUN_004766f0((int)(param_1 + 0x2f));
          param_1[0x35] = 0;
          FUN_0047dcc0(param_1,(byte *)param_1[0x30],'\0');
          uVar2 = extraout_var_07;
        }
      }
      else if ((cVar1 == '\x16') && (*(char *)(param_2 + 0x40) != '\0')) {
        FUN_00476970((undefined4 *)&stack0xffffffe4);
        iVar4 = 0;
        pcStack_8 = (code *)0x0;
        FUN_0047f6e0(param_1,pcStack_18);
        FUN_0046dc10(&stack0xffffffe4);
        if (uStack_14 != 0) {
          do {
            cVar1 = FUN_00476ba0(&stack0xffffffe4,iVar4);
            FUN_0047f720(param_1,cVar1);
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)(uint)uStack_14);
        }
        pcStack_8 = (code *)0xffffffff;
        FUN_00476a80((undefined4 *)&stack0xffffffe4);
        uVar2 = extraout_var_03;
      }
      else if (cVar1 != '\0') {
        cVar1 = FUN_0047f7e0(param_1,cVar1);
        uVar2 = extraout_var_04;
        if (cVar1 != '\0') {
          FUN_0047f720(param_1,*(char *)(param_2 + 0x38));
          cVar3 = '\x01';
          uVar2 = extraout_var_05;
        }
      }
    }
  }
LAB_0047f9a1:
  ExceptionList = pvStack_10;
  return CONCAT31(uVar2,cVar3);
}

