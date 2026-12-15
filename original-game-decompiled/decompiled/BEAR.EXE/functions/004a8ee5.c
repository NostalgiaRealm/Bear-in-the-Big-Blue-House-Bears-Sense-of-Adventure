/* BEAR.EXE 004a8ee5 FUN_004a8ee5 | reconstructed */

float10 FUN_004a8ee5(void)

{
  code *pcVar1;
  float10 fVar2;
  
  pcVar1 = (code *)swi(6);
  fVar2 = (float10)(*pcVar1)();
  return fVar2 / fVar2;
}

