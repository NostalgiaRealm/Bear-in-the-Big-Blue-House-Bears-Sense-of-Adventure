/* BEAR.EXE 0040d570 FUN_0040d570 | reconstructed */

void __fastcall FUN_0040d570(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00403f70(DAT_004cf698);
  if (iVar2 == 4) {
    cVar1 = FUN_00407520(s_MouseHolePic_004c54e0);
    if (((cVar1 == '\0') && (cVar1 = FUN_00407520(s_BearPic_004c54d8), cVar1 == '\0')) &&
       (cVar1 = FUN_00407520(s_CheesePic_004c54cc), cVar1 == '\0')) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x100) + 0x9c))();
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x9c))();
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x154))(s_OnShelf_004c68dc);
    FUN_00462ac0(*(void **)(param_1 + 0xd8),*(undefined4 *)(param_1 + 4),0xe);
    FUN_00480470(*(void **)(param_1 + 0x100),*(undefined4 *)(param_1 + 4),0xe);
  }
  return;
}

