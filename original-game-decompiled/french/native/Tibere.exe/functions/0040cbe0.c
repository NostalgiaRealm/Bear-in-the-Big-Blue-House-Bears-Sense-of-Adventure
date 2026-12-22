/* Tibere.exe 0040cbe0 FUN_0040cbe0 | reconstructed */

void __fastcall FUN_0040cbe0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004038c0((int)DAT_004ca728);
  if (iVar1 != 1) {
    (**(code **)(**(int **)(param_1 + 0xd0) + 0x9c))();
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x9c))();
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x164))(&DAT_004c0a2c);
    iVar1 = FUN_00403740(DAT_004ca728,0);
    if (iVar1 == 0) {
      uVar2 = FUN_00401a90(DAT_004ccb14);
      if ((char)uVar2 != '\0') {
        (**(code **)(**(int **)(param_1 + 0x8c) + 0x158))
                  (s_TryConc_004c1874,*(undefined4 *)(param_1 + 4),0xf);
        return;
      }
    }
    FUN_0040cc70(param_1);
  }
  return;
}

