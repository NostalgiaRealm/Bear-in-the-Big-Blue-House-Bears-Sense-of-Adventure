/* SMACKW32.DLL 1000adf0 FUN_1000adf0 | reconstructed */

void __cdecl FUN_1000adf0(uint *param_1)

{
  uint uVar1;
  
  if ((5 < param_1[5]) && (param_1[6] != param_1[7])) {
    if ((*param_1 & 0xc0000000) == 0xc0000000) {
      FUN_10012a75((undefined2 *)param_1[4],(uint *)param_1[1]);
    }
    else if ((*param_1 & 0xc0000000) == 0x80000000) {
      FUN_10012a37((undefined2 *)param_1[4],(uint *)param_1[1]);
    }
    param_1[7] = param_1[6];
  }
  uVar1 = param_1[5];
  if (uVar1 == 9) {
    if (param_1[9] == 8) goto LAB_1000ae76;
  }
  else if (uVar1 != 3) {
    return;
  }
  if (((uVar1 != 3) || (param_1[9] != 0x10)) && (param_1[6] == param_1[8])) {
    return;
  }
LAB_1000ae76:
  _SmackSoundCheck_0();
  if ((*param_1 & 0xc0000000) == 0xc0000000) {
    FUN_1000a942((undefined2 *)param_1[3],param_1[1]);
  }
  else if ((*param_1 & 0xc0000000) == 0x80000000) {
    FUN_1000a8d8((undefined2 *)param_1[3],(int)param_1[1]);
  }
  else {
    FUN_1000aad0((undefined1 *)param_1[3],(byte *)param_1[1]);
  }
  _SmackSoundCheck_0();
  param_1[8] = param_1[6];
  param_1[9] = (-(uint)(param_1[5] < 6) & 0xfffffff8) + 0x10;
  return;
}

