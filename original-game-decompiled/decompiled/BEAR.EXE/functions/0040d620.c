/* BEAR.EXE 0040d620 FUN_0040d620 | reconstructed */

void __fastcall FUN_0040d620(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00403f70((int)DAT_004cf698);
  if (iVar1 != 1) {
    (**(code **)(**(int **)(param_1 + 0xd0) + 0x9c))();
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x9c))();
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x164))(&DAT_004c5a34);
    iVar1 = FUN_00403df0(DAT_004cf698,0);
    if (iVar1 == 0) {
      uVar2 = FUN_00401f20(DAT_004d1a9c);
      if ((char)uVar2 != '\0') {
        (**(code **)(**(int **)(param_1 + 0x8c) + 0x158))
                  (s_TryConc_004c6884,*(undefined4 *)(param_1 + 4),0xf);
        return;
      }
    }
    FUN_0040d6b0(param_1);
  }
  return;
}

