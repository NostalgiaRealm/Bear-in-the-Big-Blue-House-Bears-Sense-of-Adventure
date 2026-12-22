/* Tibere.exe 0040a360 FUN_0040a360 | reconstructed */

void __fastcall FUN_0040a360(void *param_1)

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
  pcStack_18 = (char *)0x40a401;
  iVar1 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
  switch(iVar1) {
  case 0:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Match1_004c147c;
      uStack_1c = 0x40a432;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 1:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Match2_004c1474;
      uStack_1c = 0x40a453;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 2:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Match3_004c146c;
      uStack_1c = 0x40a474;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 3:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Match4_004c1464;
      uStack_1c = 0x40a495;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 4:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Match6_004c145c;
      uStack_1c = 0x40a4b6;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
    }
  }
  return;
}

