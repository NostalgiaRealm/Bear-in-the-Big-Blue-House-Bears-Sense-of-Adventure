/* Tibere.exe 0049fcd9 FUN_0049fcd9 | reconstructed */

float10 __cdecl FUN_0049fcd9(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_0049fd87(param_2);
  if (iVar1 != 0) {
    FUN_0049ff4c();
    iVar1 = FUN_004a3241();
    if (iVar1 == 0) {
      FUN_0049fd61(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_0049ff4c();
  FUN_0049fd61(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}

