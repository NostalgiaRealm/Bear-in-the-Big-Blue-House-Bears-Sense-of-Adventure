/* Tibere.exe 0045d4e0 FUN_0045d4e0 | reconstructed */

void __thiscall FUN_0045d4e0(void *param_1,undefined4 param_2)

{
  undefined4 unaff_retaddr;
  
  if (*(char *)(DAT_004caacc + 0x1f89) == '\0') {
    if (DAT_004ca878 == 1) {
      (**(code **)(**(int **)((int)param_1 + 0x94) + 0x15c))(&DAT_004c1430);
      (**(code **)(**(int **)((int)param_1 + 0x88) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x94) + 0x9c))();
      if (DAT_004ca874 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0xac) + 0x9c))();
        FUN_0045d800((int)param_1);
      }
      (**(code **)(**(int **)((int)param_1 + 0x90) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x9c))();
      DAT_004ca878 = 2;
      FUN_00471ef0(param_1,unaff_retaddr);
      return;
    }
    if ((DAT_004ca878 == 2) && (*(char *)(DAT_004caacc + 0x1f88) == '\0')) {
      (**(code **)(**(int **)((int)param_1 + 0x94) + 0x154))(&DAT_004c575c);
      (**(code **)(**(int **)((int)param_1 + 0x94) + 0x110))();
      FUN_0045f100(*(void **)((int)param_1 + 0x94),*(undefined4 *)((int)param_1 + 4),4);
      DAT_004ca878 = 0;
    }
  }
  else if (DAT_004ca878 == 0) {
    (**(code **)(**(int **)((int)param_1 + 0x88) + 0xa0))();
    (**(code **)(**(int **)((int)param_1 + 0x94) + 0xa0))();
    (**(code **)(**(int **)((int)param_1 + 0xac) + 0xa0))();
    (**(code **)(**(int **)((int)param_1 + 0x90) + 0xa0))();
    (**(code **)(**(int **)((int)param_1 + 0x8c) + 0xa0))();
    DAT_004ca878 = 1;
    FUN_0045f100(*(void **)((int)param_1 + 0x94),0,0);
    FUN_00471ef0(param_1,param_2);
    return;
  }
  FUN_00471ef0(param_1,param_2);
  return;
}

