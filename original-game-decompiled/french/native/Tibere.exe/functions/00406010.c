/* Tibere.exe 00406010 FUN_00406010 | reconstructed */

void __fastcall FUN_00406010(int param_1)

{
  int *this;
  int *piVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_s_TasteBook_004c05c4;
  piVar1 = (int *)(param_1 + 0xa0);
  do {
    this = (int *)*piVar1;
    if (*(int *)((int)piVar1 + DAT_004ca728 + (-0x6c - param_1)) == 0) {
      if (this != (int *)0x0) {
        FUN_0045f100(this,0,0);
      }
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0x154))(s_Empty_004c0a10);
      }
    }
    else {
      if (this != (int *)0x0) {
        (**(code **)(*this + 0x154))(*ppuVar2);
      }
      if ((void *)*piVar1 != (void *)0x0) {
        FUN_0045f100((void *)*piVar1,*(undefined4 *)(param_1 + 4),4);
      }
      if (*piVar1 != 0) {
        *(undefined4 *)(*piVar1 + 0x60) = 0x6ad021;
      }
    }
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x9c))();
    }
    ppuVar2 = ppuVar2 + 1;
    piVar1 = piVar1 + 1;
  } while ((int)ppuVar2 < 0x4c05dc);
  return;
}

