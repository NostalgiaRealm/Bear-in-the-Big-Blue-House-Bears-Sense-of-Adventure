/* Tibere.exe 00469870 FUN_00469870 | reconstructed */

undefined4 __cdecl FUN_00469870(int param_1)

{
  undefined3 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = (undefined3)((uint)param_1 >> 8);
  if ((param_1 < 0x80) && (-0x81 < param_1)) {
    return CONCAT31(uVar1,1);
  }
  if ((param_1 < 0x8000) && (-0x8001 < param_1)) {
    return CONCAT31(uVar1,2);
  }
  if (param_1 < -0x80000000) {
    return CONCAT31(uVar1,0xff);
  }
  return CONCAT31(uVar1,3);
}

