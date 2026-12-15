/* BEAR.EXE 0045f270 FUN_0045f270 | reconstructed */

void __fastcall FUN_0045f270(int *param_1)

{
  int iVar1;
  void *pvVar2;
  
  FUN_00474ef0(param_1);
  iVar1 = FUN_00475520(param_1,&DAT_004c5d70);
  param_1[0x33e] = iVar1;
  iVar1 = FUN_00475520(param_1,s_ROExit_004ca554);
  param_1[0x33f] = iVar1;
  iVar1 = FUN_00475520(param_1,s_ROCredits_004ca548);
  param_1[0x340] = iVar1;
  iVar1 = FUN_00475520(param_1,s_ROSignIn_004ca53c);
  param_1[0x341] = iVar1;
  iVar1 = FUN_00475520(param_1,s_RODoor_004ca534);
  param_1[0x342] = iVar1;
  iVar1 = FUN_00475520(param_1,s_ROLuna_004ca52c);
  param_1[0x343] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004c5b4c);
  param_1[0x344] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004c9edc);
  param_1[0x345] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Credits_004ca524);
  param_1[0x346] = iVar1;
  pvVar2 = (void *)FUN_00475520(param_1,s_ExitPoly_004c90c8);
  param_1[0x347] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_00480470(pvVar2,param_1[1],6);
  }
  if ((void *)param_1[0x347] != (void *)0x0) {
    FUN_00480490((void *)param_1[0x347],param_1[1],7);
  }
  pvVar2 = (void *)FUN_00475520(param_1,s_DoorPoly_004ca518);
  param_1[0x348] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_00480470(pvVar2,param_1[1],8);
  }
  if ((void *)param_1[0x348] != (void *)0x0) {
    FUN_00480490((void *)param_1[0x348],param_1[1],9);
  }
  pvVar2 = (void *)FUN_00475520(param_1,s_LunaPoly_004ca50c);
  param_1[0x349] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_00480470(pvVar2,param_1[1],10);
  }
  if ((void *)param_1[0x349] != (void *)0x0) {
    FUN_00480490((void *)param_1[0x349],param_1[1],0xb);
  }
  pvVar2 = (void *)FUN_00475520(param_1,s_CreditsPoly_004ca500);
  param_1[0x34a] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_00480470(pvVar2,param_1[1],0xc);
  }
  if ((void *)param_1[0x34a] != (void *)0x0) {
    FUN_00480490((void *)param_1[0x34a],param_1[1],0xd);
  }
  if ((void *)param_1[0x346] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x346],param_1[1],5);
  }
  pvVar2 = (void *)FUN_00475520(param_1,s_SignInPoly_004ca4f4);
  param_1[0x34b] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_00480470(pvVar2,param_1[1],0xe);
  }
  if ((void *)param_1[0x34b] != (void *)0x0) {
    FUN_00480490((void *)param_1[0x34b],param_1[1],0xf);
  }
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  return;
}

