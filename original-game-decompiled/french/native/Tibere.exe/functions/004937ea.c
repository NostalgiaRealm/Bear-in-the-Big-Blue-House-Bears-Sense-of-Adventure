/* Tibere.exe 004937ea FUN_004937ea | reconstructed */

void __fastcall
FUN_004937ea(undefined4 *param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar2 = param_3;
  if (((((param_1 == (undefined4 *)0x0 || param_2 == 0) || param_3 == 0) || param_4 == 0) ||
      param_5 == 0) || param_6 == 0) {
    FUN_00491410(0x57);
  }
  else {
    puVar6 = (undefined4 *)(param_2 + (param_6 + -1) * param_5);
    iVar3 = param_6 + -1;
    puVar5 = param_1;
    while (iVar1 = iVar3, param_6 != 0) {
      uVar4 = (int)param_1 + (uVar2 - (int)puVar5);
      param_3 = param_4;
      if ((int)uVar4 <= (int)param_4) {
        param_3 = uVar4;
      }
      if (param_3 == 0) {
        return;
      }
      FUN_0049142f(puVar5,puVar6,param_3);
      puVar5 = (undefined4 *)((int)puVar5 + param_3);
      puVar6 = (undefined4 *)((int)puVar6 - param_5);
      iVar3 = iVar1 + -1;
      param_6 = iVar1;
    }
  }
  return;
}

