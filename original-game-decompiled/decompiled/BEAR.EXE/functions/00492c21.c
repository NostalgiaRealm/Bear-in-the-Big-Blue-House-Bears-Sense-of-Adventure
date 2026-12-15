/* BEAR.EXE 00492c21 FUN_00492c21 | reconstructed */

undefined4 FUN_00492c21(void *param_1)

{
  undefined4 uVar1;
  
  if (((param_1 == (void *)0x0) || (*(short *)((int)param_1 + 8) != 0x4f4d)) ||
     (*(short *)((int)param_1 + 10) != 0)) {
    uVar1 = 0;
  }
  else {
    if (DAT_004d2c34 == param_1) {
      DAT_004d2c34 = (void *)0x0;
    }
    if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
      FUN_004738ac(*(void **)((int)param_1 + 0xc),(uint *)"sgdi.cpp",0x117);
      *(undefined4 *)((int)param_1 + 0xc) = 0;
    }
    FUN_00492c85(param_1);
    uVar1 = 1;
  }
  return uVar1;
}

