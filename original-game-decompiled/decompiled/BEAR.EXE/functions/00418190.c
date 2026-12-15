/* BEAR.EXE 00418190 FUN_00418190 | reconstructed */

void __fastcall FUN_00418190(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00403f70((int)DAT_004cf698);
  if (iVar1 != 3) {
    iVar1 = FUN_00403df0(DAT_004cf698,2);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x158))
                (s_ModulePrompt_004c7474,*(undefined4 *)(param_1 + 4),1);
      return;
    }
  }
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x164))(&DAT_004c5a34);
  return;
}

