/* BEAR.EXE 004916b3 FUN_004916b3 | reconstructed */

undefined4 FUN_004916b3(undefined4 param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_00491759();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004d2c04 == (ushort *)0x0) {
      DAT_004d2c04 = FUN_00473000(0xc,(uint *)"svid.cpp",0x237,0);
      FUN_0048e728((uint *)"1 W2=S W1=W2 2 D=W",(uint *)"1 W1=W2 W2=S W1=TW 2 D=W",(int *)0x0,0x140,
                   (undefined4 *)0x0,(undefined4 *)DAT_004d2c04);
      FUN_0048e728((uint *)0x0,(uint *)"1 W1=S W2=SC D=TW",(int *)0x0,0x140,(undefined4 *)0x0,
                   (undefined4 *)(DAT_004d2c04 + 2));
      FUN_0048e728((uint *)0x0,(uint *)"1 W1=S W2=W1 2 D=W",(int *)0x0,0x140,(undefined4 *)0x4000000
                   ,(undefined4 *)(DAT_004d2c04 + 4));
    }
    if (((*(int *)DAT_004d2c04 != 0) && (*(int *)(DAT_004d2c04 + 2) != 0)) &&
       (*(int *)(DAT_004d2c04 + 4) != 0)) {
      (**(code **)(DAT_004d2c08 + 0x20))(param_1);
      return 1;
    }
  }
  return 0;
}

