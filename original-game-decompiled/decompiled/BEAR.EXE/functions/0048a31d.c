/* BEAR.EXE 0048a31d FUN_0048a31d | reconstructed */

void FUN_0048a31d(uint param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  
  puVar1 = param_2;
  if (param_2 == (uint *)0x0 || param_1 == 0) {
    FUN_00496897(0x57);
  }
  else {
    piVar2 = FUN_00489209(&DAT_004d1cf0,param_1,(int *)&param_1,0);
    if (piVar2 == (int *)0x0) {
      *puVar1 = 0;
    }
    else {
      if (piVar2[0x14] != 0) {
        FUN_00489f2c((int)piVar2);
        piVar2[0x14] = 0;
      }
      if (param_3 == (undefined4 *)0x0) {
        uVar3 = piVar2[9];
      }
      else {
        uVar3 = *puVar1;
        if ((uint)piVar2[9] <= *puVar1) {
          uVar3 = piVar2[9];
        }
      }
      *puVar1 = uVar3;
      if (param_3 != (undefined4 *)0x0) {
        if (piVar2[8] == 0) {
          FUN_004893b2(piVar2 + 7,1);
        }
        FUN_004968b6(param_3,(undefined4 *)piVar2[8],*puVar1 << 4);
      }
      if (param_1 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d14);
      }
    }
  }
  return;
}

