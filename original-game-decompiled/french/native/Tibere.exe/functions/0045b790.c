/* Tibere.exe 0045b790 FUN_0045b790 | reconstructed */

void __fastcall FUN_0045b790(int param_1)

{
  void *this;
  undefined4 uVar1;
  undefined1 local_18 [12];
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7500;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0x1c2) != '\0') {
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 0x1c2) = 0;
    this = (void *)(**(code **)(**(int **)(param_1 + 0x98) + 0x84))(local_18);
    pcStack_8 = (code *)0x0;
    uVar1 = FUN_0040ec30(this,(undefined4 *)&stack0xffffffd8,2);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
    (**(code **)(**(int **)(param_1 + 0x98) + 0x14c))(uVar1);
    local_c = (void *)0xffffffff;
    (**(code **)(**(int **)(param_1 + 0x98) + 0xa0))(uVar1,&PTR_FUN_004ab4e0);
  }
  ExceptionList = local_c;
  return;
}

