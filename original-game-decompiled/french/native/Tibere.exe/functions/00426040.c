/* Tibere.exe 00426040 FUN_00426040 | reconstructed */

void __fastcall FUN_00426040(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00476600(*(byte **)(param_1 + 0xc4),*(byte **)(param_1 + 0x144));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x138) = 100;
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x15c))(s_Right_004c0e48);
    (**(code **)(**(int **)(param_1 + 0x88) + 0x158))
              (s_RightColor_004c393c,*(undefined4 *)(param_1 + 4),0xc);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x88) + 0x158))
            (s_WrongColor_004c3930,*(undefined4 *)(param_1 + 4),0xb);
  return;
}

