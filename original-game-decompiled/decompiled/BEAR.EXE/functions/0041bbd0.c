/* BEAR.EXE 0041bbd0 FUN_0041bbd0 | reconstructed */

undefined4 __thiscall FUN_0041bbd0(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_18;
  char *local_14;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac168;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_0047a190(&local_18,*(char **)(param_1 + 0xb8));
  local_4 = 0;
  FUN_00483660(*(void **)((int)this + 0x12cc),local_14);
  FUN_00479f50(&local_18,&DAT_004c79e0);
  FUN_00407d80((int)&local_18);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(DAT_004cf698 + 0x28c);
  uVar2 = *(undefined4 *)(DAT_004cf698 + 0x290);
  *(undefined4 *)((int)this + 0xb0) = uVar2;
  if (*(int **)((int)this + 0x1250) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1250) + 0xf8))(uVar2);
  }
  if (*(int *)((int)this + 0xb4) < 10) {
    (**(code **)(**(int **)((int)this + 0x1260) + 0xa0))();
    if (*(int **)((int)this + 0x126c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x126c) + 0xf8))(*(undefined4 *)((int)this + 0xb4));
    }
  }
  else {
    iVar1 = *(int *)((int)this + 0xb4) / 10;
    if (*(int **)((int)this + 0x1260) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1260) + 0xf8))(iVar1);
    }
    if (*(int **)((int)this + 0x126c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x126c) + 0xf8))(*(int *)((int)this + 0xb4) + iVar1 * -10)
      ;
    }
    (**(code **)(**(int **)((int)this + 0x1260) + 0x9c))();
  }
  FUN_0041b980(this,5);
  local_4 = 0xffffffff;
  uVar2 = FUN_0047a240(&local_18);
  *unaff_FS_OFFSET = uStack_c;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

