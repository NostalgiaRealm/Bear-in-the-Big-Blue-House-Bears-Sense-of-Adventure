/* KADETECT.DLL 10002a1b FUN_10002a1b | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002a1b(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    DAT_1000cb20 = GetVersion();
    iVar1 = FUN_10004dec(1);
    if (iVar1 != 0) {
      _DAT_1000cb2c = DAT_1000cb20 >> 8 & 0xff;
      _DAT_1000cb28 = DAT_1000cb20 & 0xff;
      DAT_1000cb20 = DAT_1000cb20 >> 0x10;
      _DAT_1000cb24 = _DAT_1000cb28 * 0x100 + _DAT_1000cb2c;
      iVar1 = FUN_100043ec();
      if (iVar1 != 0) {
        DAT_1000d1f8 = GetCommandLineA();
        DAT_1000cb0c = FUN_10004b45();
        FUN_1000462f();
        FUN_100048f8();
        FUN_1000483f();
        FUN_10003515();
        DAT_1000cb08 = DAT_1000cb08 + 1;
        goto LAB_10002aee;
      }
      FUN_10004e49();
    }
LAB_10002a7b:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (DAT_1000cb08 < 1) goto LAB_10002a7b;
      DAT_1000cb08 = DAT_1000cb08 + -1;
      if (DAT_1000cb58 == 0) {
        FUN_10003553();
      }
      FUN_100047eb();
      FUN_10004440();
      FUN_10004e49();
    }
    else if (param_2 == 3) {
      FUN_100044d8((undefined *)0x0);
    }
LAB_10002aee:
    uVar2 = 1;
  }
  return uVar2;
}

