/* Tibere.exe 00412ef0 FUN_00412ef0 | reconstructed */

undefined4 __thiscall FUN_00412ef0(void *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2[4];
  if (iVar1 == 1) {
    FUN_00403e50(DAT_004ca728,0x13,3,1);
    FUN_00471170(s_MouseHoleCloseUpScreen_004c2098);
    return 1;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      uVar2 = FUN_00472df0(param_1,param_2);
      return uVar2;
    }
    FUN_00406980(DAT_004ca724);
    return 1;
  }
  FUN_00471170(s_KitchenScreen_004c03c8);
  return 1;
}

