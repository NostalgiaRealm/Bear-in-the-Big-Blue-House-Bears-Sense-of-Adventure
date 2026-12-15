/* BEAR.EXE 00493641 FUN_00493641 | reconstructed */

undefined4 FUN_00493641(int param_1)

{
  undefined4 uVar1;
  
  if (((param_1 == 0) || (*(short *)(param_1 + 8) != 0x4f4d)) || (*(short *)(param_1 + 10) != 0)) {
    uVar1 = 0;
  }
  else {
    DAT_004d2c34 = param_1;
    uVar1 = 1;
  }
  return uVar1;
}

