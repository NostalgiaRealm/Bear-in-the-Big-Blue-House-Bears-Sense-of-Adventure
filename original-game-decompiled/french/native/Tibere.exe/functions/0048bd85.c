/* Tibere.exe 0048bd85 FUN_0048bd85 | reconstructed */

undefined4 FUN_0048bd85(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  if ((((DAT_004cd010 == 0) && (DAT_004cd020 != (int *)0x0)) && (DAT_004cd440 != 0)) &&
     (DAT_004cd444 != (int *)0x0)) {
    local_8 = 0;
    (**(code **)(*DAT_004cd020 + 0x38))(DAT_004cd020,&local_8);
    if ((local_8 != DAT_004cd440) == (param_1 != 0)) {
      if (param_2 != 0) {
        (**(code **)(*DAT_004cd444 + 0x14))(DAT_004cd444,0,DAT_004cd440,0,0,0);
      }
      uVar1 = FUN_0048b8f6();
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

