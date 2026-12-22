/* Tibere.exe 0041a4f0 FUN_0041a4f0 | reconstructed */

undefined4 __thiscall FUN_0041a4f0(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  char *local_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6448;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004769d0(&local_18,*(char **)(param_1 + 0xc0));
  local_4 = 0;
  FUN_0047f6e0(*(void **)((int)this + 0x12cc),local_14);
  FUN_004767a0(&local_18,&DAT_004c29ec);
  FUN_00407620((int)&local_18);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(DAT_004ca728 + 0x28c);
  uVar2 = *(undefined4 *)(DAT_004ca728 + 0x290);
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
  FUN_0041a2a0(this,5);
  local_4 = 0xffffffff;
  uVar2 = FUN_00476a80(&local_18);
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

