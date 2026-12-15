/* BEAR.EXE 0042a670 FUN_0042a670 | reconstructed */

void __fastcall FUN_0042a670(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00407520(s_Green_004c57ec);
  if (((cVar1 == '\0') && (cVar1 = FUN_00407520(s_Orange_004c57e4), cVar1 == '\0')) &&
     (cVar1 = FUN_00407520(s_Purple_004c57dc), cVar1 == '\0')) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x120) + 0x9c))();
  (**(code **)(**(int **)(param_1 + 0x124) + 0x9c))();
  (**(code **)(**(int **)(param_1 + 300) + 0x9c))();
  (**(code **)(**(int **)(param_1 + 300) + 0x15c))(s_PaintSet_004c8ab0);
  (**(code **)(**(int **)(param_1 + 0x130) + 0x9c))();
  FUN_00462ac0(*(void **)(param_1 + 300),*(undefined4 *)(param_1 + 4),6);
  FUN_00480470(*(void **)(param_1 + 0x130),*(undefined4 *)(param_1 + 4),6);
  return;
}

