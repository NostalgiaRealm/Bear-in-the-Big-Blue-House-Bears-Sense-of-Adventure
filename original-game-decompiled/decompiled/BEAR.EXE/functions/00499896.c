/* BEAR.EXE 00499896 FUN_00499896 | reconstructed */

uint FUN_00499896(undefined4 *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x10);
  uVar2 = *param_2;
  if (uVar1 <= *param_2) {
    uVar2 = uVar1;
  }
  FUN_0049ff00(param_1,(undefined4 *)(*(int *)(param_3 + 0xc) + *(int *)(param_3 + 0x10)),uVar2);
  *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + uVar2;
  return uVar2;
}

