/* Tibere.exe 00427060 FUN_00427060 | reconstructed */

void __fastcall FUN_00427060(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_004713e0(param_1);
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar2;
  uVar3 = FUN_00402e10();
  if ((char)uVar3 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x9c))();
    iVar1 = *(int *)param_1[0x22];
    uVar3 = FUN_00402d50(DAT_004ca72c);
    (**(code **)(iVar1 + 0xe4))(uVar3);
  }
  return;
}

