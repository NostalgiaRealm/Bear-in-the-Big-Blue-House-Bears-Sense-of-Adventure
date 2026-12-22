/* Tibere.exe 004a337a FUN_004a337a | reconstructed */

float10 FUN_004a337a(void)

{
  code *pcVar1;
  float10 fVar2;
  
  pcVar1 = (code *)swi(6);
  fVar2 = (float10)(*pcVar1)();
  return fVar2 / fVar2;
}

