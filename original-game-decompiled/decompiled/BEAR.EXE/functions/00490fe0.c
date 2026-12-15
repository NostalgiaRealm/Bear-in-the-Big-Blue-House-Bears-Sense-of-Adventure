/* BEAR.EXE 00490fe0 FUN_00490fe0 | reconstructed */

undefined4 FUN_00490fe0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  if ((((DAT_004d1fb0 == 0) && (DAT_004d1fc0 != (int *)0x0)) && (DAT_004d23e0 != 0)) &&
     (DAT_004d23e4 != (int *)0x0)) {
    local_8 = 0;
    (**(code **)(*DAT_004d1fc0 + 0x38))(DAT_004d1fc0,&local_8);
    if ((local_8 != DAT_004d23e0) == (param_1 != 0)) {
      if (param_2 != 0) {
        (**(code **)(*DAT_004d23e4 + 0x14))(DAT_004d23e4,0,DAT_004d23e0,0,0,0);
      }
      uVar1 = FUN_00490b51();
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

