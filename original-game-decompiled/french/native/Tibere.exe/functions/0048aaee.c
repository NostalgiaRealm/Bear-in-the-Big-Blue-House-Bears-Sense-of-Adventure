/* Tibere.exe 0048aaee FUN_0048aaee | reconstructed */

undefined4 FUN_0048aaee(uint param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  
  uVar4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
  puVar3 = FUN_0048a6fe(param_1,param_2);
  if (puVar3 != (uint *)0x0) {
    while (piVar1 = (int *)puVar3[3], piVar1 != (int *)0x0) {
      puVar3[3] = piVar1[3];
      FUN_0048a540(piVar1);
    }
    puVar5 = (uint *)(DAT_004ccfe4 + ((param_1 ^ param_2) & DAT_004ccfe8 - 1U) * 4);
    while (puVar2 = (uint *)*puVar5, puVar2 != (uint *)0x0) {
      if (puVar2 == puVar3) {
        *puVar5 = puVar2[4];
        if (puVar2 != (uint *)0x0) {
          FUN_00470210(puVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
        }
        DAT_004ccfec = DAT_004ccfec + -1;
      }
      else {
        puVar5 = puVar2 + 4;
      }
    }
    uVar4 = 1;
    DAT_004ccfdc = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
  return uVar4;
}

