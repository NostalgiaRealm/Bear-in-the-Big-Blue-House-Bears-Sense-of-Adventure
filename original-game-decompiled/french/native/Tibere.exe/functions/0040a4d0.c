/* Tibere.exe 0040a4d0 FUN_0040a4d0 | reconstructed */

void __fastcall FUN_0040a4d0(void *param_1)

{
  int iVar1;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  char *pcStack_18;
  
  pcStack_18 = *(char **)((int)param_1 + 0x128);
  FUN_0040aa70(auStack_24,(int)param_1 + 0x158);
  FUN_00409a10(param_1);
  pcStack_18 = *(char **)((int)param_1 + 300);
  FUN_0040aa70(auStack_24,(int)param_1 + 0x158);
  FUN_00409a10(param_1);
  if (*(int **)((int)param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xbc) + 0x15c))();
  }
  if (*(int **)((int)param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x15c))();
  }
  if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x130) + 0x9c))();
  }
  pcStack_18 = (char *)0x40a571;
  iVar1 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
  switch(iVar1) {
  case 0:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke1_004c14dc;
      uStack_1c = 0x40a5a2;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 1:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke2_004c14d4;
      uStack_1c = 0x40a5c7;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 2:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Prompt1_004c14cc;
      uStack_1c = 0x40a5ec;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 3:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke3_004c14c4;
      uStack_1c = 0x40a611;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 4:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Prompt2_004c14bc;
      uStack_1c = 0x40a636;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 5:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke4_004c14b4;
      uStack_1c = 0x40a65b;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 6:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Prompt3_004c14ac;
      uStack_1c = 0x40a680;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 7:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke5_004c14a4;
      uStack_1c = 0x40a6a5;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 8:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke6_004c149c;
      uStack_1c = 0x40a6c6;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 9:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke7_004c1494;
      uStack_1c = 0x40a6e7;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 10:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke8_004c148c;
      uStack_1c = 0x40a708;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 0xb:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke9_004c1484;
      uStack_1c = 0x40a729;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
    }
  }
  return;
}

