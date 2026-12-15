/* BEAR.EXE 0040abe0 FUN_0040abe0 | reconstructed */

void __fastcall FUN_0040abe0(void *param_1)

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
  pcStack_18 = (char *)0x40ac81;
  iVar1 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x1908),0);
  switch(iVar1) {
  case 0:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Match1_004c648c;
      uStack_1c = 0x40acb2;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 1:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Match2_004c6484;
      uStack_1c = 0x40acd3;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 2:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Match3_004c647c;
      uStack_1c = 0x40acf4;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 3:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Match4_004c6474;
      uStack_1c = 0x40ad15;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
      return;
    }
    break;
  case 4:
    if (*(int **)((int)param_1 + 0x130) != (int *)0x0) {
      pcStack_18 = s_Match6_004c646c;
      uStack_1c = 0x40ad36;
      (**(code **)(**(int **)((int)param_1 + 0x130) + 0x158))();
    }
  }
  return;
}

