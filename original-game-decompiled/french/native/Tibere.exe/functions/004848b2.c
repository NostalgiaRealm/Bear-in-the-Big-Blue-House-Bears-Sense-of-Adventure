/* Tibere.exe 004848b2 FUN_004848b2 | reconstructed */

void FUN_004848b2(uint param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  
  puVar1 = param_2;
  if (param_2 == (uint *)0x0 || param_1 == 0) {
    FUN_00491410(0x57);
  }
  else {
    piVar2 = FUN_00484c02(&DAT_004ccd50,param_1,(int *)&param_1,0);
    if (piVar2 == (int *)0x0) {
      *puVar1 = 0;
    }
    else {
      if (piVar2[0x14] != 0) {
        FUN_004844ea((int)piVar2);
        piVar2[0x14] = 0;
      }
      uVar3 = piVar2[9];
      if ((param_3 != (undefined4 *)0x0) && (*puVar1 < uVar3)) {
        uVar3 = *puVar1;
      }
      *puVar1 = uVar3;
      if (param_3 != (undefined4 *)0x0) {
        if (piVar2[8] == 0) {
          FUN_00484df0(piVar2 + 7,1);
        }
        FUN_0049142f(param_3,(undefined4 *)piVar2[8],*puVar1 << 4);
      }
      if (param_1 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccd74);
      }
    }
  }
  return;
}

