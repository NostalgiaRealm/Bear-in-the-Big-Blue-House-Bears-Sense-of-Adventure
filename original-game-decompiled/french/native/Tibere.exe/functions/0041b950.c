/* Tibere.exe 0041b950 FUN_0041b950 | reconstructed */

undefined4 __fastcall FUN_0041b950(void *param_1)

{
  undefined4 in_EAX;
  undefined3 uVar2;
  undefined4 uVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)((int)param_1 + 0xa1) != '\0') {
    if (*(int **)((int)param_1 + 0x128c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x128c) + 0x158))
                (s_UseArrows_004c2a24,*(undefined4 *)((int)param_1 + 4),0x10);
    }
    FUN_0041a2a0(param_1,4);
    *(undefined1 *)((int)param_1 + 0xa6) = 1;
    iVar3 = *(int *)((int)param_1 + 0xb4) + 1;
    *(int *)((int)param_1 + 0xb4) = iVar3;
    if (iVar3 == 0x20) {
      *(undefined4 *)((int)param_1 + 0xb4) = 1;
    }
    if (9 < *(int *)((int)param_1 + 0xb4)) {
      iVar3 = *(int *)((int)param_1 + 0xb4) / 10;
      if (*(int **)((int)param_1 + 0x1260) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x1260) + 0xf8))(iVar3);
      }
      if (*(int **)((int)param_1 + 0x126c) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x126c) + 0xf8))
                  (*(int *)((int)param_1 + 0xb4) + iVar3 * -10);
      }
      uVar1 = (**(code **)(**(int **)((int)param_1 + 0x1260) + 0x9c))();
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    (**(code **)(**(int **)((int)param_1 + 0x1260) + 0xa0))();
    uVar2 = extraout_var;
    if (*(int **)((int)param_1 + 0x126c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x126c) + 0xf8))(*(undefined4 *)((int)param_1 + 0xb4));
      uVar2 = extraout_var_00;
    }
  }
  return CONCAT31(uVar2,1);
}

