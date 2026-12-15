/* SMACKW32.DLL 10003e80 _SmackDDSurfaceType@4 | reconstructed */

undefined4 _SmackDDSurfaceType_4(int *param_1)

{
  undefined4 local_20;
  int local_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
                    /* 0x3e80  32  _SmackDDSurfaceType@4 */
  local_20 = 0x20;
  local_1c = 0x40;
  (**(code **)(*param_1 + 0x54))(param_1,&local_20);
  if (local_1c == 8) {
    return 0;
  }
  if (((iStack_18 == 0xf800) && (iStack_14 == 0x7e0)) && (iStack_10 == 0x1f)) {
    return 0xc0000000;
  }
  if (((iStack_18 == 0x7c00) && (iStack_14 == 0x3e0)) && (iStack_10 == 0x1f)) {
    return 0x80000000;
  }
  return 0xffffffff;
}

