/* BEAR.EXE 0041cf70 FUN_0041cf70 | reconstructed */

undefined4 __fastcall FUN_0041cf70(void *param_1)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)((int)param_1 + 0xa1));
  if (*(char *)((int)param_1 + 0xa1) != '\0') {
    if (*(int **)((int)param_1 + 0x128c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x128c) + 0x158))
                (s_UseArrows_004c7a18,*(undefined4 *)((int)param_1 + 4),0x10);
    }
    FUN_0041b980(param_1,3);
    *(undefined1 *)((int)param_1 + 0xa6) = 1;
    iVar1 = *(int *)((int)param_1 + 0xb0) + 1;
    *(int *)((int)param_1 + 0xb0) = iVar1;
    if (iVar1 == 0xc) {
      *(undefined4 *)((int)param_1 + 0xb0) = 0;
    }
    if (*(int **)((int)param_1 + 0x1250) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)((int)param_1 + 0x1250) + 0xf8))
                        (*(undefined4 *)((int)param_1 + 0xb0));
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

