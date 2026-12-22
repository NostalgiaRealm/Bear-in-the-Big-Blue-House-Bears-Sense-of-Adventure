/* Tibere.exe 00416e60 FUN_00416e60 | reconstructed */

void __fastcall FUN_00416e60(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004038c0((int)DAT_004ca728);
  if (iVar1 != 3) {
    iVar1 = FUN_00403740(DAT_004ca728,2);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x158))
                (s_ModulePrompt_004c2464,*(undefined4 *)(param_1 + 4),1);
      return;
    }
  }
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x164))(&DAT_004c0a2c);
  return;
}

