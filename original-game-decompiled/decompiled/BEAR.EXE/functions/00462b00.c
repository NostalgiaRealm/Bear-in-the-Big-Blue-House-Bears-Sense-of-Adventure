/* BEAR.EXE 00462b00 FUN_00462b00 | reconstructed */

void __fastcall FUN_00462b00(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  char cStack_24;
  undefined1 uStack_1c;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  cVar4 = DAT_004cf7fc;
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ad650;
  *unaff_FS_OFFSET = &uStack_c;
  piVar3 = DAT_004d1ad0;
  if ((cVar4 == '\0') && (param_1[0x38] != 0)) {
    cVar4 = (**(code **)(*param_1 + 0x174))();
    if (cVar4 == '\0') {
      piVar1 = (int *)param_1[0x39];
      if (piVar1 != (int *)0x0) {
        FUN_0047ac70(piVar1);
        FUN_004738ac(piVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
        param_1[0x39] = 0;
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x158))(param_1[0x38]);
      }
    }
  }
  if ((*(char *)((int)param_1 + 0x65) == '\0') && (param_1[0x2e] != 0)) {
    FUN_0041dc70(&ppuStack_3c);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    ppuStack_18 = &PTR_FUN_004b1000;
    uStack_14 = 0;
    uStack_10 = 0;
    ppuStack_3c = &PTR_FUN_004b9988;
    cStack_24 = '\0';
    iStack_2c = param_1[0x31];
    uStack_4 = 0;
    uStack_1c = 1;
    piStack_28 = param_1;
    FUN_00472920(DAT_004cfa48,(int *)&ppuStack_3c,param_1[0x2e]);
    ppuStack_18 = &PTR_FUN_004b11d0;
    ppuStack_3c = &PTR_FUN_004b1a68;
    uStack_4 = 1;
    if ((cStack_24 != '\0') && (piStack_28 != (int *)0x0)) {
      (**(code **)*piStack_28)(1);
      piStack_28 = (int *)0x0;
    }
    uStack_4 = 0xffffffff;
    FUN_00479bb0(&ppuStack_3c);
  }
  iVar2 = param_1[0x18];
  if (DAT_004cf7fc != '\0') {
    param_1[0x18] = 0;
  }
  FUN_00469940((int)param_1);
  if (DAT_004cf7fc != '\0') {
    param_1[0x18] = iVar2;
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

