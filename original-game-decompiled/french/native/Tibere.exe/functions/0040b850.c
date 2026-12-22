/* Tibere.exe 0040b850 FUN_0040b850 | reconstructed */

void __fastcall FUN_0040b850(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_004713e0(param_1);
  piVar1 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar1;
  iVar2 = FUN_004038c0((int)DAT_004ca728);
  if (((iVar2 == 4) && (iVar2 = FUN_004038a0((int)DAT_004ca728), iVar2 == 3)) &&
     (iVar2 = FUN_00403e20(DAT_004ca728,7,3), iVar2 != 3)) {
    return;
  }
  uVar3 = FUN_00402e10();
  if ((char)uVar3 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x9c))();
    iVar2 = *(int *)param_1[0x22];
    uVar3 = FUN_00402d50(DAT_004ca72c);
    (**(code **)(iVar2 + 0xe4))(uVar3);
  }
  return;
}

