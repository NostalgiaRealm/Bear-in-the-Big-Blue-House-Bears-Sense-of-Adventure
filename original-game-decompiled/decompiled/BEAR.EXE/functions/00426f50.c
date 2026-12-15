/* BEAR.EXE 00426f50 FUN_00426f50 | reconstructed */

void __fastcall FUN_00426f50(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_00474ef0(param_1);
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar2;
  uVar3 = FUN_004034b0();
  if ((char)uVar3 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x9c))();
    iVar1 = *(int *)param_1[0x22];
    uVar3 = FUN_004033f0(DAT_004cf69c);
    (**(code **)(iVar1 + 0xe4))(uVar3);
  }
  return;
}

