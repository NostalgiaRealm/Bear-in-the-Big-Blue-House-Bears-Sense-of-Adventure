/* Tibere.exe 0048c437 FUN_0048c437 | reconstructed */

undefined4 FUN_0048c437(undefined4 param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_0048c4dd();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004cdc64 == (ushort *)0x0) {
      DAT_004cdc64 = FUN_0046f980(0xc,(uint *)"svid.cpp",0x237,0);
      FUN_00489518((uint *)"1 W2=S W1=W2 2 D=W",(uint *)"1 W1=W2 W2=S W1=TW 2 D=W",(int *)0x0,0x140,
                   (undefined4 *)0x0,(undefined4 *)DAT_004cdc64);
      FUN_00489518((uint *)0x0,(uint *)"1 W1=S W2=SC D=TW",(int *)0x0,0x140,(undefined4 *)0x0,
                   (undefined4 *)(DAT_004cdc64 + 2));
      FUN_00489518((uint *)0x0,(uint *)"1 W1=S W2=W1 2 D=W",(int *)0x0,0x140,(undefined4 *)0x4000000
                   ,(undefined4 *)(DAT_004cdc64 + 4));
    }
    if (((*(int *)DAT_004cdc64 != 0) && (*(int *)(DAT_004cdc64 + 2) != 0)) &&
       (*(int *)(DAT_004cdc64 + 4) != 0)) {
      (**(code **)(DAT_004cdc68 + 0x20))(param_1);
      return 1;
    }
  }
  return 0;
}

