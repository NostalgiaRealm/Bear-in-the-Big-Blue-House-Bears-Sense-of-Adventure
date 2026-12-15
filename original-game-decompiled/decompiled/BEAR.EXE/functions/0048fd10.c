/* BEAR.EXE 0048fd10 FUN_0048fd10 | reconstructed */

undefined4 FUN_0048fd10(uint param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  
  uVar4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1f58);
  puVar3 = FUN_0048f920(param_1,param_2);
  if (puVar3 != (uint *)0x0) {
    while (piVar1 = (int *)puVar3[3], piVar1 != (int *)0x0) {
      puVar3[3] = piVar1[3];
      FUN_0048f71f(piVar1);
    }
    puVar5 = (uint *)(DAT_004d1f84 + ((param_2 ^ param_1) & DAT_004d1f88 - 1U) * 4);
    while (puVar2 = (uint *)*puVar5, puVar2 != (uint *)0x0) {
      if (puVar2 == puVar3) {
        *puVar5 = puVar2[4];
        if (puVar2 != (uint *)0x0) {
          FUN_004738ac(puVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
        }
        DAT_004d1f8c = DAT_004d1f8c + -1;
      }
      else {
        puVar5 = puVar2 + 4;
      }
    }
    uVar4 = 1;
    DAT_004d1f7c = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1f58);
  return uVar4;
}

