/* BEAR.EXE 004a5700 FUN_004a5700 | reconstructed */

float10 __cdecl FUN_004a5700(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_004a57e0(param_2);
  if (iVar1 != 0) {
    FUN_004a5a20();
    iVar1 = FUN_0046d570();
    if (iVar1 == 0) {
      FUN_004a57b0(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_004a5a20();
  FUN_004a57b0(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}

