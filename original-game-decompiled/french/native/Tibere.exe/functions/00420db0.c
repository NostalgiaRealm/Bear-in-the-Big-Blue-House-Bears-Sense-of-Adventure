/* Tibere.exe 00420db0 FUN_00420db0 | reconstructed */

void __fastcall FUN_00420db0(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0xa0))();
  (**(code **)(**(int **)(param_1 + 0xac) + 0xa0))();
  (**(code **)(**(int **)(param_1 + 0xb0) + 0xa0))();
  (**(code **)(**(int **)(param_1 + 0xb4) + 0xa0))();
  (**(code **)(**(int **)(param_1 + 0xb8) + 0xa0))();
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xdc);
  do {
    bVar1 = FUN_00420f20();
    *(bool *)(param_1 + 0x188 + iVar2) = bVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  return;
}

