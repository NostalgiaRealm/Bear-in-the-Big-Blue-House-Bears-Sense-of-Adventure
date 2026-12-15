/* BEAR.EXE 0049294f FUN_0049294f | reconstructed */

undefined4
FUN_0049294f(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5,int param_6,
            undefined4 param_7,uint param_8,uint param_9)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  int local_34 [2];
  int local_2c;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if ((param_1 == 0 || param_4 == 0) || DAT_004cb2e0 == 0) {
    FUN_00496897(0x57);
    uVar1 = 0;
  }
  else {
    local_24 = param_2;
    local_20 = param_3;
    local_1c = 0x7fffffff >> ((byte)DAT_004d2c30 & 0x1f);
    local_c = param_6;
    local_14 = DAT_004cb2e8;
    local_10 = DAT_004cb2ec;
    local_8 = param_7;
    local_18 = local_1c;
    if (param_5 != (undefined4 *)0x0) {
      FUN_004968b6(local_34,param_5,0x10);
    }
    uVar2 = 0;
    if ((param_8 != 0) && (param_9 != 0xcc0020)) {
      uVar2 = FUN_00492a3f(param_8);
    }
    bVar3 = (byte)DAT_004d2c30;
    if (DAT_004d2c30 != 0) {
      local_24 = local_24 << (bVar3 & 0x1f);
      local_1c = local_1c << (bVar3 & 0x1f);
      local_14 = local_14 << (bVar3 & 0x1f);
      local_34[0] = local_34[0] << (bVar3 & 0x1f);
      local_2c = local_2c << (bVar3 & 0x1f);
      local_c = local_c << (bVar3 & 0x1f);
    }
    uVar1 = FUN_0048f427(param_1,&local_24,&local_14,DAT_004cb2e0,param_4,
                         (int *)(-(uint)(param_5 != (undefined4 *)0x0) & (uint)local_34),&local_c,
                         param_6 << (bVar3 & 0x1f),uVar2,param_9);
  }
  return uVar1;
}

