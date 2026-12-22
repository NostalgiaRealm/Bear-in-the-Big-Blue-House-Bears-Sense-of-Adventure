/* Tibere.exe 0045c4b0 FUN_0045c4b0 | reconstructed */

void __fastcall FUN_0045c4b0(int *param_1)

{
  int iVar1;
  void *pvVar2;
  
  FUN_004713e0(param_1);
  iVar1 = FUN_00471a60(param_1,&DAT_004c0d68);
  param_1[0x33e] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_ROExit_004c5550);
  param_1[0x33f] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_ROCredits_004c5544);
  param_1[0x340] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_ROSignIn_004c5538);
  param_1[0x341] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_RODoor_004c5530);
  param_1[0x342] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_ROLuna_004c5528);
  param_1[0x343] = iVar1;
  iVar1 = FUN_00471a60(param_1,&DAT_004c0b44);
  param_1[0x344] = iVar1;
  iVar1 = FUN_00471a60(param_1,&DAT_004c4ee8);
  param_1[0x345] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Credits_004c5520);
  param_1[0x346] = iVar1;
  pvVar2 = (void *)FUN_00471a60(param_1,s_ExitPoly_004c40d4);
  param_1[0x347] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_0047c840(pvVar2,param_1[1],6);
  }
  if ((void *)param_1[0x347] != (void *)0x0) {
    FUN_0047c860((void *)param_1[0x347],param_1[1],7);
  }
  pvVar2 = (void *)FUN_00471a60(param_1,s_DoorPoly_004c5514);
  param_1[0x348] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_0047c840(pvVar2,param_1[1],8);
  }
  if ((void *)param_1[0x348] != (void *)0x0) {
    FUN_0047c860((void *)param_1[0x348],param_1[1],9);
  }
  pvVar2 = (void *)FUN_00471a60(param_1,s_LunaPoly_004c5508);
  param_1[0x349] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_0047c840(pvVar2,param_1[1],10);
  }
  if ((void *)param_1[0x349] != (void *)0x0) {
    FUN_0047c860((void *)param_1[0x349],param_1[1],0xb);
  }
  pvVar2 = (void *)FUN_00471a60(param_1,s_CreditsPoly_004c54fc);
  param_1[0x34a] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_0047c840(pvVar2,param_1[1],0xc);
  }
  if ((void *)param_1[0x34a] != (void *)0x0) {
    FUN_0047c860((void *)param_1[0x34a],param_1[1],0xd);
  }
  if ((void *)param_1[0x346] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x346],param_1[1],5);
  }
  pvVar2 = (void *)FUN_00471a60(param_1,s_SignInPoly_004c54f0);
  param_1[0x34b] = (int)pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_0047c840(pvVar2,param_1[1],0xe);
  }
  if ((void *)param_1[0x34b] != (void *)0x0) {
    FUN_0047c860((void *)param_1[0x34b],param_1[1],0xf);
  }
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  return;
}

