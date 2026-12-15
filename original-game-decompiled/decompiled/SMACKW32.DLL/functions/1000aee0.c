/* SMACKW32.DLL 1000aee0 _SmackBlitSetFlags@8 | reconstructed */

undefined4 _SmackBlitSetFlags_8(uint *param_1,uint param_2)

{
  uint uVar1;
  
                    /* 0xaee0  8  _SmackBlitSetFlags@8 */
  if (((param_2 & 0xc0000000) != 0) && (param_1[4] == 0)) {
    return 0;
  }
  if (((param_2 & 4) != 0) && (param_1[3] == 0)) {
    return 0;
  }
  uVar1 = FUN_1000aa80(param_2);
  param_1[5] = uVar1;
  *param_1 = param_2;
  FUN_1000adf0(param_1);
  return 1;
}

