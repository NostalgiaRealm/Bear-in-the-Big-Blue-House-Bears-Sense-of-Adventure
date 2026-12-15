/* BEAR.EXE 0040c210 FUN_0040c210 | reconstructed */

void __fastcall FUN_0040c210(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00474ef0(param_1);
  piVar1 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar1;
  iVar2 = FUN_00403f70((int)DAT_004cf698);
  if (((iVar2 == 4) && (iVar2 = FUN_00403f50((int)DAT_004cf698), iVar2 == 3)) &&
     (iVar2 = FUN_004044e0(DAT_004cf698,7,3), iVar2 != 3)) {
    return;
  }
  uVar3 = FUN_004034b0();
  if ((char)uVar3 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x9c))();
    iVar2 = *(int *)param_1[0x22];
    uVar3 = FUN_004033f0(DAT_004cf69c);
    (**(code **)(iVar2 + 0xe4))(uVar3);
  }
  return;
}

