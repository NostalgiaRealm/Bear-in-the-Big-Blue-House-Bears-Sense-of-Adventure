/* Tibere.exe 0046df90 FUN_0046df90 | reconstructed */

int * FUN_0046df90(int param_1,int *param_2)

{
  int iVar1;
  
  for (iVar1 = *param_2; (iVar1 != 0 && (*(int *)(iVar1 + 8) != param_1));
      iVar1 = *(int *)(iVar1 + 4)) {
    param_2 = (int *)(iVar1 + 4);
  }
  return param_2;
}

