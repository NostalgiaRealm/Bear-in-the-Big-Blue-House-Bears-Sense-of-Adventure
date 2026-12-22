/* Tibere.exe 004a3385 FUN_004a3385 | reconstructed */

float10 FUN_004a3385(void)

{
  code *pcVar1;
  float10 fVar2;
  
  pcVar1 = (code *)swi(6);
  fVar2 = (float10)(*pcVar1)();
  return fVar2 / fVar2;
}

