/* Tibere.exe 0048ac21 FUN_0048ac21 | reconstructed */

undefined4
FUN_0048ac21(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  local_18 = param_4;
  local_1c = param_3;
  local_24 = param_1;
  local_14 = ~-(uint)(param_2 != 0x111) & param_3 >> 0x10;
  local_20 = param_2;
  local_c = 0;
  local_8 = 0;
  uVar1 = param_1;
  do {
    FUN_0048a59d(0x534d5347,uVar1,param_2,(int)&local_24);
    if (param_2 == 0x111) {
      uVar2 = 0x534d5348;
      uVar3 = param_3 & 0xffff;
LAB_0048acc4:
      FUN_0048a59d(uVar2,uVar1,uVar3,(int)&local_24);
    }
    else {
      uVar3 = param_3;
      if (param_2 == 0x100) {
        uVar2 = 0x534d5349;
        goto LAB_0048acc4;
      }
      if (param_2 == 0x101) {
        uVar2 = 0x534d534a;
        goto LAB_0048acc4;
      }
    }
    if ((uVar1 == 0) || (uVar1 != DAT_004ccffc)) {
      if (param_2 == 0x82) {
        FUN_0048abbc(param_1);
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = local_c;
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = local_8;
      }
      return 1;
    }
    uVar1 = 0;
  } while( true );
}

