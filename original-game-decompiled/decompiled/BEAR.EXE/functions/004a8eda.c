/* BEAR.EXE 004a8eda FUN_004a8eda | reconstructed */

float10 FUN_004a8eda(void)

{
  code *pcVar1;
  float10 fVar2;
  
  pcVar1 = (code *)swi(6);
  fVar2 = (float10)(*pcVar1)();
  return fVar2 / fVar2;
}

