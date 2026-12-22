/* Tibere.exe 0048a6fe FUN_0048a6fe | reconstructed */

uint * __fastcall FUN_0048a6fe(uint param_1,uint param_2)

{
  uint *puVar1;
  
  if ((DAT_004ccfe4 == 0) || (DAT_004ccfe8 == 0)) {
    puVar1 = (uint *)0x0;
  }
  else {
    for (puVar1 = *(uint **)(DAT_004ccfe4 + ((param_1 ^ param_2) & DAT_004ccfe8 - 1U) * 4);
        (puVar1 != (uint *)0x0 && ((*puVar1 != param_1 || (puVar1[1] != param_2))));
        puVar1 = (uint *)puVar1[4]) {
    }
  }
  return puVar1;
}

