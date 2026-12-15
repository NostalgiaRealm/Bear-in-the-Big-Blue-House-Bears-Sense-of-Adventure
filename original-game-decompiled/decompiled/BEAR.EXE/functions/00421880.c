/* BEAR.EXE 00421880 FUN_00421880 | reconstructed */

void __fastcall FUN_00421880(int param_1)

{
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x9c))();
  iVar1 = FUN_00403f70((int)DAT_004cf698);
  if (iVar1 == 5) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x164))(&DAT_004c5a34);
    return;
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x130))(1);
  }
  iVar1 = FUN_00403df0(DAT_004cf698,4);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x158))
              (s_ModulePrompt_004c7474,*(undefined4 *)(param_1 + 4),1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x164))(s_BoxIdle_004c7ea0);
  FUN_00462ac0(*(void **)(param_1 + 0x8c),*(undefined4 *)(param_1 + 4),8);
  return;
}

