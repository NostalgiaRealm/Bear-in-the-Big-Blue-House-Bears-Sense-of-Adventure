/* Tibere.exe 0041bb20 FUN_0041bb20 | reconstructed */

undefined4 __fastcall FUN_0041bb20(void *param_1)

{
  int iVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)((int)param_1 + 0xa1));
  if (*(char *)((int)param_1 + 0xa1) != '\0') {
    if (*(int **)((int)param_1 + 0x128c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x128c) + 0x158))
                (s_UseArrows_004c2a24,*(undefined4 *)((int)param_1 + 4),0x10);
    }
    FUN_0041a2a0(param_1,4);
    *(undefined1 *)((int)param_1 + 0xa6) = 1;
    iVar2 = *(int *)((int)param_1 + 0xb4) + -1;
    *(int *)((int)param_1 + 0xb4) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)((int)param_1 + 0xb4) = 0x1f;
    }
    if (*(int *)((int)param_1 + 0xb4) < 10) {
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0x1260) + 0xa0))();
      if (*(int **)((int)param_1 + 0x126c) != (int *)0x0) {
        iVar2 = (**(code **)(**(int **)((int)param_1 + 0x126c) + 0xf8))
                          (*(undefined4 *)((int)param_1 + 0xb4));
      }
    }
    else {
      (**(code **)(**(int **)((int)param_1 + 0x1260) + 0x9c))();
      iVar2 = *(int *)((int)param_1 + 0xb4) * 0x66666667;
      iVar1 = *(int *)((int)param_1 + 0xb4) / 10;
      if (*(int **)((int)param_1 + 0x1260) != (int *)0x0) {
        iVar2 = (**(code **)(**(int **)((int)param_1 + 0x1260) + 0xf8))(iVar1);
      }
      if (*(int **)((int)param_1 + 0x126c) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)((int)param_1 + 0x126c) + 0xf8))
                          (*(int *)((int)param_1 + 0xb4) + iVar1 * -10);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

