/* BEAR.EXE 0045e0f0 FUN_0045e0f0 | reconstructed */

void __thiscall FUN_0045e0f0(void *this,int param_1)

{
  int iVar1;
  
  FUN_00480470(*(void **)((int)this + 0x2dc),0,0);
  FUN_00480470(*(void **)((int)this + 0x2e0),0,0);
  FUN_00480470(*(void **)((int)this + 0x2e4),0,0);
  *(int *)((int)this + 0x2d8) = param_1;
  if (param_1 == 1) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
              (s_PicturePerfect_004ca474,*(undefined4 *)((int)this + 4),0xb);
    *(undefined1 *)((int)this + 0x2d4) = 1;
    FUN_00462ac0(*(void **)((int)this + 0x1c4),0,0);
    return;
  }
  if (param_1 == 0) {
    FUN_00462ac0(*(void **)((int)this + 0x1c4),*(undefined4 *)((int)this + 4),2);
    iVar1 = **(int **)((int)this + 0x8c);
    *(undefined4 *)((int)this + 0x488) = 0;
    (**(code **)(iVar1 + 0x158))(s_MovePicRight_004ca464,*(undefined4 *)((int)this + 4),0xf);
    return;
  }
  if (param_1 == 2) {
    FUN_00462ac0(*(void **)((int)this + 0x1c4),*(undefined4 *)((int)this + 4),2);
    iVar1 = **(int **)((int)this + 0x8c);
    *(undefined4 *)((int)this + 0x488) = 0;
    (**(code **)(iVar1 + 0x158))(s_MovePicLeft_004ca458,*(undefined4 *)((int)this + 4),0xf);
  }
  return;
}

