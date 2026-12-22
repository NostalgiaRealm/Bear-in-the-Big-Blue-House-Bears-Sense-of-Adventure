/* Tibere.exe 00414ab0 FUN_00414ab0 | reconstructed */

void __fastcall FUN_00414ab0(int param_1)

{
  *(undefined1 *)(param_1 + 0x23f) = 1;
  if (*(char *)(param_1 + 0x232) == '\0') {
    (**(code **)(**(int **)(param_1 + 0xfcc) + 0xfc))(s_talkleft_004c2164);
    if (*(int **)(param_1 + 0xfcc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xfcc) + 0x160))(*(undefined4 *)(param_1 + 4),0x1b,0);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x232) == '\x02') {
    (**(code **)(**(int **)(param_1 + 0xfcc) + 0xfc))(s_talkright_004c2158);
    if (*(int **)(param_1 + 0xfcc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xfcc) + 0x160))(*(undefined4 *)(param_1 + 4),0x1b,0);
      return;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xfcc) + 0xfc))(s_talkcenter_004c2108);
    if (*(int **)(param_1 + 0xfcc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xfcc) + 0x160))(*(undefined4 *)(param_1 + 4),0x1b,0);
    }
  }
  return;
}

