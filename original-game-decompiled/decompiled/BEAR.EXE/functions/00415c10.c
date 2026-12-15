/* BEAR.EXE 00415c10 FUN_00415c10 | reconstructed */

void __fastcall FUN_00415c10(int param_1)

{
  *(undefined1 *)(param_1 + 0x23f) = 1;
  if (*(char *)(param_1 + 0x232) == '\0') {
    (**(code **)(**(int **)(param_1 + 0xfcc) + 0xfc))(s_talkleft_004c7174);
    if (*(int **)(param_1 + 0xfcc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xfcc) + 0x160))(*(undefined4 *)(param_1 + 4),0x1b,0);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x232) == '\x02') {
    (**(code **)(**(int **)(param_1 + 0xfcc) + 0xfc))(s_talkright_004c7168);
    if (*(int **)(param_1 + 0xfcc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xfcc) + 0x160))(*(undefined4 *)(param_1 + 4),0x1b,0);
      return;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xfcc) + 0xfc))(s_talkcenter_004c7118);
    if (*(int **)(param_1 + 0xfcc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xfcc) + 0x160))(*(undefined4 *)(param_1 + 4),0x1b,0);
    }
  }
  return;
}

