/* BEAR.EXE 0040ad50 FUN_0040ad50 | reconstructed */

void __fastcall FUN_0040ad50(void *param_1)

{
  int iVar1;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  char *pcStack_18;
  
  pcStack_18 = *(char **)((int)param_1 + 0x128);
  FUN_0040b410(auStack_24,(int)param_1 + 0x158);
  FUN_0040a290(param_1);
  pcStack_18 = *(char **)((int)param_1 + 300);
  FUN_0040b410(auStack_24,(int)param_1 + 0x158);
  FUN_0040a290(param_1);
  if (*(int **)((int)param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xbc) + 0x15c))();
  }
  if (*(int **)((int)param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x15c))();
  }
  if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x130) + 0x9c))();
  }
  pcStack_18 = (char *)0x40adf1;
  iVar1 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x1908),0);
  switch(iVar1) {
  case 0:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke1_004c64ec;
      uStack_1c = 0x40ae22;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 1:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke2_004c64e4;
      uStack_1c = 0x40ae47;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 2:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Prompt1_004c64dc;
      uStack_1c = 0x40ae6c;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 3:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke3_004c64d4;
      uStack_1c = 0x40ae91;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 4:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Prompt2_004c64cc;
      uStack_1c = 0x40aeb6;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 5:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke4_004c64c4;
      uStack_1c = 0x40aedb;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 6:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Prompt3_004c64bc;
      uStack_1c = 0x40af00;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 7:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke5_004c64b4;
      uStack_1c = 0x40af25;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 8:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke6_004c64ac;
      uStack_1c = 0x40af46;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 9:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke7_004c64a4;
      uStack_1c = 0x40af67;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 10:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke8_004c649c;
      uStack_1c = 0x40af88;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 0xb:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Joke9_004c6494;
      uStack_1c = 0x40afa9;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
    }
  }
  return;
}

