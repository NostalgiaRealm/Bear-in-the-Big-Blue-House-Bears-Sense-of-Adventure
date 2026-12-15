/* BEAR.EXE 0048f920 FUN_0048f920 | reconstructed */

uint * __fastcall FUN_0048f920(uint param_1,uint param_2)

{
  uint *puVar1;
  
  if ((DAT_004d1f84 == 0) || (DAT_004d1f88 == 0)) {
    puVar1 = (uint *)0x0;
  }
  else {
    for (puVar1 = *(uint **)(DAT_004d1f84 + ((param_2 ^ param_1) & DAT_004d1f88 - 1U) * 4);
        (puVar1 != (uint *)0x0 && ((*puVar1 != param_1 || (puVar1[1] != param_2))));
        puVar1 = (uint *)puVar1[4]) {
    }
  }
  return puVar1;
}

