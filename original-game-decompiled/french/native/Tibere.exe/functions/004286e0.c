/* Tibere.exe 004286e0 FUN_004286e0 | reconstructed */

void __fastcall FUN_004286e0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00406dc0(s_Green_004c07e4);
  if (((cVar1 == '\0') && (cVar1 = FUN_00406dc0(s_Orange_004c07dc), cVar1 == '\0')) &&
     (cVar1 = FUN_00406dc0(s_Purple_004c07d4), cVar1 == '\0')) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x120) + 0x9c))();
  (**(code **)(**(int **)(param_1 + 0x124) + 0x9c))();
  (**(code **)(**(int **)(param_1 + 300) + 0x9c))();
  (**(code **)(**(int **)(param_1 + 300) + 0x15c))(s_PaintSet_004c3abc);
  (**(code **)(**(int **)(param_1 + 0x130) + 0x9c))();
  FUN_0045f100(*(void **)(param_1 + 300),*(undefined4 *)(param_1 + 4),6);
  FUN_0047c840(*(void **)(param_1 + 0x130),*(undefined4 *)(param_1 + 4),6);
  return;
}

