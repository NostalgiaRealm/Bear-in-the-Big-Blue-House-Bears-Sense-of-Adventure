/* Tibere.exe 0045b8d0 FUN_0045b8d0 | reconstructed */

void __thiscall FUN_0045b8d0(void *this,int param_1)

{
  FUN_0047c840(*(void **)((int)this + 0x2dc),0,0);
  FUN_0047c840(*(void **)((int)this + 0x2e0),0,0);
  FUN_0047c840(*(void **)((int)this + 0x2e4),0,0);
  *(int *)((int)this + 0x2d8) = param_1;
  if (param_1 == 1) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
              (s_PicturePerfect_004c5480,*(undefined4 *)((int)this + 4),0xb);
    *(undefined1 *)((int)this + 0x2d4) = 1;
    FUN_0045f100(*(void **)((int)this + 0x1c4),0,0);
    return;
  }
  if (param_1 == 0) {
    FUN_0045f100(*(void **)((int)this + 0x1c4),*(undefined4 *)((int)this + 4),2);
    *(undefined4 *)((int)this + 0x488) = 0;
    (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
              (s_MovePicRight_004c5470,*(undefined4 *)((int)this + 4),0xf);
    return;
  }
  if (param_1 == 2) {
    FUN_0045f100(*(void **)((int)this + 0x1c4),*(undefined4 *)((int)this + 4),2);
    *(undefined4 *)((int)this + 0x488) = 0;
    (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
              (s_MovePicLeft_004c5464,*(undefined4 *)((int)this + 4),0xf);
  }
  return;
}

