/* AUTORUN.EXE 00405770 FUN_00405770 | reconstructed */

undefined4 __fastcall FUN_00405770(short *param_1)

{
  short sVar1;
  
  sVar1 = *param_1;
  if (((sVar1 != 1) && (sVar1 != 4)) && (sVar1 != 2)) {
    FUN_00405ad0(param_1,2);
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    FUN_00405b40((int)param_1);
    return 1;
  }
  return 0;
}

