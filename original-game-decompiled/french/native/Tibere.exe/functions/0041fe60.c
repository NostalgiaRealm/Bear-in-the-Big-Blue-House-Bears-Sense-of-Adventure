/* Tibere.exe 0041fe60 FUN_0041fe60 | reconstructed */

void __fastcall FUN_0041fe60(int param_1)

{
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x9c))();
  iVar1 = FUN_004038c0((int)DAT_004ca728);
  if (iVar1 == 5) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x164))(&DAT_004c0a2c);
    return;
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x130))(1);
  }
  iVar1 = FUN_00403740(DAT_004ca728,4);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x158))
              (s_ModulePrompt_004c2464,*(undefined4 *)(param_1 + 4),1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x164))(s_BoxIdle_004c2eac);
  FUN_0045f100(*(void **)(param_1 + 0x8c),*(undefined4 *)(param_1 + 4),8);
  return;
}

