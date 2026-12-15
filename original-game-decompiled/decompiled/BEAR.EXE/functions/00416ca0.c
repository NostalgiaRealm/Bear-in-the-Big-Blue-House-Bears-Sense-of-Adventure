/* BEAR.EXE 00416ca0 FUN_00416ca0 | reconstructed */

void __fastcall FUN_00416ca0(int *param_1)

{
  int iVar1;
  
  FUN_00401df0(param_1);
  iVar1 = FUN_004044e0(DAT_004cf698,0xd,4);
  if (iVar1 == 10) {
    (**(code **)(*(int *)param_1[0x22] + 0x9c))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,param_1[1],1);
    return;
  }
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  FUN_00462ac0((void *)param_1[0x23],param_1[1],2);
  return;
}

