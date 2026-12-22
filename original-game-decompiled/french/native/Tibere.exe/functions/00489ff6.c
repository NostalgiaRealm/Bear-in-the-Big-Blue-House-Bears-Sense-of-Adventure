/* Tibere.exe 00489ff6 FUN_00489ff6 | reconstructed */

undefined4
FUN_00489ff6(uint param_1,undefined4 param_2,_RTL_CRITICAL_SECTION *param_3,int param_4,int param_5,
            int param_6,uint param_7,uint param_8)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_48;
  undefined4 local_44;
  _RTL_CRITICAL_SECTION *local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  undefined4 local_2c;
  uint local_1c;
  _LIST_ENTRY *local_8;
  
  FUN_00489d7d(0x4ccf80);
  if (((int)param_3 < 1) || (param_4 < 1)) {
    uVar2 = 1;
  }
  else {
    if ((((param_8 == 0xcc0020) || (param_8 == 0xf00021)) && (((param_1 | (uint)param_3) & 3) == 0))
       && (param_3 < (_RTL_CRITICAL_SECTION *)0x281)) {
      iVar1 = (uint)(param_8 == 0xf00021) * 0xc;
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(&DAT_004ccf9c + iVar1) + ((int)param_3 >> 2) * 4);
      **(int **)(&DAT_004ccfa0 + iVar1) = 0x48a0c6 - (*(int *)(&DAT_004ccfa0 + iVar1) + 4);
                    /* WARNING: Could not recover jumptable at 0x0048a0ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)();
      return uVar2;
    }
    if ((param_8 != 0xcc0020) && (param_8 != 0xf00021)) {
      if (param_8 == 0x42) {
        param_8 = 0xf00021;
        param_7 = 0;
      }
      else if (param_8 == 0xf0001) {
        param_8 = 0xf00021;
        param_7 = (uint)(param_7 == 0);
      }
      else if (param_8 == 0xff0062) {
        param_8 = 0xf00021;
        param_7 = 0xffffffff;
      }
    }
    local_8 = FUN_0048a19b(&DAT_004ccf80,param_8,param_3);
    local_48 = 0x40;
    local_44 = 0;
    local_40 = param_3;
    local_3c = param_4;
    local_30 = param_1;
    local_2c = param_2;
    local_38 = param_5 - (int)param_3;
    local_34 = param_6 - (int)param_3;
    local_1c = param_7;
    uVar2 = FUN_00489936((int)local_8,(int)&local_48);
  }
  return uVar2;
}

