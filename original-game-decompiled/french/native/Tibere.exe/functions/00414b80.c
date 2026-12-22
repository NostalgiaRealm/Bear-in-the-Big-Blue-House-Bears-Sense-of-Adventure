/* Tibere.exe 00414b80 FUN_00414b80 | reconstructed */

void __thiscall FUN_00414b80(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)((int)this + 0x243) != '\0') {
    FUN_00413980(this,200);
  }
  *(undefined1 *)((int)this + 0x235) = 1;
  switch(param_1) {
  case 1:
    if (*(int **)((int)this + 0xfd0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xfd0) + 0x158))
                (s_BeginSpeech_004c21b8,*(undefined4 *)((int)this + 4),param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 2:
    if (*(int **)((int)this + 0xfd0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xfd0) + 0x158))
                (s_GoRight_004c21b0,*(undefined4 *)((int)this + 4),param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 3:
    if (*(int **)((int)this + 0xfd0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xfd0) + 0x158))
                (s_GoForward_004c21a4,*(undefined4 *)((int)this + 4),param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 4:
    if (*(int **)((int)this + 0xfd0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xfd0) + 0x158))
                (s_GoLeft_004c219c,*(undefined4 *)((int)this + 4),param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 5:
    if (*(int **)((int)this + 0xfd0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xfd0) + 0x158))
                (s_GoBack_004c2194,*(undefined4 *)((int)this + 4),param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 6:
    if (*(int *)((int)this + 0xfd4) != 0) {
      iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
      (**(code **)(**(int **)((int)this + 0xfd4) + 0x158))
                (*(undefined4 *)((int)this + iVar2 * 4 + 0xf88),*(undefined4 *)((int)this + 4),
                 param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 7:
    if (*(int *)((int)this + 0xfd0) != 0) {
      iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
      (**(code **)(**(int **)((int)this + 0xfd0) + 0x158))
                (*(undefined4 *)((int)this + iVar2 * 4 + 0xf9c),*(undefined4 *)((int)this + 4),
                 param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 8:
    if (*(int *)((int)this + 0xfd0) != 0) {
      iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
      (**(code **)(**(int **)((int)this + 0xfd0) + 0x158))
                (*(undefined4 *)((int)this + iVar2 * 4 + 0xfa8),*(undefined4 *)((int)this + 4),
                 param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 9:
  case 0xc:
    piVar1 = *(int **)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))(s_SoundA_004c218c,*(undefined4 *)((int)this + 4),param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 10:
  case 0xd:
    piVar1 = *(int **)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))(s_SoundB_004c2184,*(undefined4 *)((int)this + 4),param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 0xb:
    piVar1 = *(int **)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))(s_Found_004c0ad8,*(undefined4 *)((int)this + 4),param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 0xe:
    if (*(int **)((int)this + 0xfd0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xfd0) + 0x158))
                (s_LetsGo_004c217c,*(undefined4 *)((int)this + 4),param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 0xf:
    if (*(int **)((int)this + 0xfd0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xfd0) + 0x158))
                (*(undefined4 *)((int)this + *(char *)((int)this + 0x230) * 4 + 0xfb0),
                 *(undefined4 *)((int)this + 4),param_2);
      FUN_00414ab0((int)this);
      return;
    }
    break;
  case 0x10:
    if (*(int **)((int)this + 0xfd0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xfd0) + 0x158))
                (s_PlayAgain_004c2170,*(undefined4 *)((int)this + 4),param_2);
    }
  }
  FUN_00414ab0((int)this);
  return;
}

