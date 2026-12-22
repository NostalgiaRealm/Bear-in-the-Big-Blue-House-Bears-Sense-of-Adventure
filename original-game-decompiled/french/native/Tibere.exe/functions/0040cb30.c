/* Tibere.exe 0040cb30 FUN_0040cb30 | reconstructed */

void __fastcall FUN_0040cb30(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_004038c0(DAT_004ca728);
  if (iVar2 == 4) {
    cVar1 = FUN_00406dc0(s_MouseHolePic_004c04e0);
    if (((cVar1 == '\0') && (cVar1 = FUN_00406dc0(s_BearPic_004c04d8), cVar1 == '\0')) &&
       (cVar1 = FUN_00406dc0(s_CheesePic_004c04cc), cVar1 == '\0')) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x100) + 0x9c))();
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x9c))();
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x154))(s_OnShelf_004c18cc);
    FUN_0045f100(*(void **)(param_1 + 0xd8),*(undefined4 *)(param_1 + 4),0xe);
    FUN_0047c840(*(void **)(param_1 + 0x100),*(undefined4 *)(param_1 + 4),0xe);
  }
  return;
}

