/* Tibere.exe 0048d8ff FUN_0048d8ff | reconstructed */

undefined4 FUN_0048d8ff(void *param_1)

{
  undefined4 uVar1;
  
  if (((param_1 == (void *)0x0) || (*(short *)((int)param_1 + 8) != 0x4f4d)) ||
     (*(short *)((int)param_1 + 10) != 0)) {
    uVar1 = 0;
  }
  else {
    if (DAT_004cdc94 == param_1) {
      DAT_004cdc94 = (void *)0x0;
    }
    if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
      FUN_00470210(*(void **)((int)param_1 + 0xc),(uint *)"sgdi.cpp",0x117);
      *(undefined4 *)((int)param_1 + 0xc) = 0;
    }
    FUN_0048e418(param_1);
    uVar1 = 1;
  }
  return uVar1;
}

