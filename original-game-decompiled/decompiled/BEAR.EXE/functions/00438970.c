/* BEAR.EXE 00438970 FUN_00438970 | reconstructed */

undefined4 __thiscall FUN_00438970(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  switch(iVar2) {
  case 1:
    iVar2 = *(int *)((int)this + 0xa0);
    if (5 < iVar2) break;
    *(int *)((int)this + 0xa0) = iVar2 + 1;
    switch(iVar2) {
    case 0:
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x90);
        pcVar3 = s_bite1_004c9ff8;
LAB_00438a79:
        (**(code **)(iVar2 + 0xfc))(pcVar3);
      }
      break;
    case 1:
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x90);
        pcVar3 = s_bite2_004c9ff0;
        goto LAB_00438a79;
      }
      break;
    case 2:
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x90);
        pcVar3 = s_bite3_004c9fe8;
        goto LAB_00438a79;
      }
      break;
    case 3:
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x90);
        pcVar3 = s_bite4_004c9fe0;
        goto LAB_00438a79;
      }
      break;
    case 4:
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x90);
        pcVar3 = s_bite5_004c9fd8;
        goto LAB_00438a79;
      }
      break;
    default:
      goto switchD_00438a15_default;
    }
    iVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x15c))(&DAT_004c7124);
switchD_00438a15_default:
    if (*(int **)((int)this + 0x90) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x90) + 0x160))
                        (*(undefined4 *)((int)this + 4),2,0);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    break;
  case 2:
    if ((5 < *(int *)((int)this + 0xa0)) && (*(int **)((int)this + 0x94) != (int *)0x0)) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x94) + 0x158))
                        (s_NextMaze_004ca000,*(undefined4 *)((int)this + 4),4);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    break;
  case 4:
    iVar2 = FUN_00474c80(s_MouseMazeScreen_004c9fc8);
    break;
  case 10:
    if (*(char *)(param_1 + 0x20) != '\0') {
      uVar1 = FUN_0046f580(DAT_004cfa48,0x6ad021);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    uVar1 = FUN_0046f580(DAT_004cfa48,0x6ad022);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

