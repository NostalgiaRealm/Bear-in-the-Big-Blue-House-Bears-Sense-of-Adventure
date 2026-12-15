/* KADETECT.DLL 10002571 FUN_10002571 | reconstructed */

undefined4 __cdecl FUN_10002571(undefined4 param_1)

{
  byte *pbVar1;
  SIZE_T SVar2;
  
  FUN_10003607();
  pbVar1 = (byte *)FUN_1000395b(DAT_1000d1f0);
  if (pbVar1 < DAT_1000d1ec + (4 - (int)DAT_1000d1f0)) {
    SVar2 = FUN_1000395b(DAT_1000d1f0);
    pbVar1 = FUN_10003633(DAT_1000d1f0,(uint *)(SVar2 + 0x10));
    if (pbVar1 == (byte *)0x0) {
      param_1 = 0;
      goto LAB_100025e6;
    }
    DAT_1000d1ec = pbVar1 + ((int)DAT_1000d1ec - (int)DAT_1000d1f0 >> 2) * 4;
    DAT_1000d1f0 = pbVar1;
  }
  *(undefined4 *)DAT_1000d1ec = param_1;
  DAT_1000d1ec = DAT_1000d1ec + 4;
LAB_100025e6:
  FUN_10003610();
  return param_1;
}

