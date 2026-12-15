/* BEAR.EXE 0045ec90 FUN_0045ec90 | reconstructed */

undefined4 __thiscall FUN_0045ec90(void *this,int *param_1)

{
  undefined4 uVar1;
  
  switch(param_1[4]) {
  case 1:
    uVar1 = FUN_00474c80(s_StoryBookScreen_004c5a88);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 2:
    uVar1 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_LifeLesson2_004ca4d8,*(undefined4 *)((int)this + 4),3);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 3:
    (**(code **)(**(int **)((int)this + 0x88) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0x8c) + 0xa0))();
    uVar1 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                      (s_StoryBook_004c8de0,*(undefined4 *)((int)this + 4),1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 4:
    uVar1 = FUN_004070f0(DAT_004cf694);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  default:
    uVar1 = FUN_00476b50(this,param_1);
    return uVar1;
  }
}

