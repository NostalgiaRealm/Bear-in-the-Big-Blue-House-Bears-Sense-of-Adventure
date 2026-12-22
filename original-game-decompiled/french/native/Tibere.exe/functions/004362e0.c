/* Tibere.exe 004362e0 FUN_004362e0 | reconstructed */

undefined4 __thiscall FUN_004362e0(void *this,int param_1)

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
        pcVar3 = s_bite1_004c5004;
LAB_004363e9:
        (**(code **)(iVar2 + 0xfc))(pcVar3);
      }
      break;
    case 1:
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x90);
        pcVar3 = s_bite2_004c4ffc;
        goto LAB_004363e9;
      }
      break;
    case 2:
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x90);
        pcVar3 = s_bite3_004c4ff4;
        goto LAB_004363e9;
      }
      break;
    case 3:
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x90);
        pcVar3 = s_bite4_004c4fec;
        goto LAB_004363e9;
      }
      break;
    case 4:
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x90);
        pcVar3 = s_bite5_004c4fe4;
        goto LAB_004363e9;
      }
      break;
    default:
      goto switchD_00436385_default;
    }
    iVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x15c))(&DAT_004c2114);
switchD_00436385_default:
    if (*(int **)((int)this + 0x90) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x90) + 0x160))
                        (*(undefined4 *)((int)this + 4),2,0);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    break;
  case 2:
    if ((5 < *(int *)((int)this + 0xa0)) && (*(int **)((int)this + 0x94) != (int *)0x0)) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x94) + 0x158))
                        (s_NextMaze_004c500c,*(undefined4 *)((int)this + 4),4);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    break;
  case 4:
    iVar2 = FUN_00471170(s_MouseMazeScreen_004c4fd4);
    break;
  case 10:
    if (*(char *)(param_1 + 0x20) != '\0') {
      uVar1 = FUN_0046b080(DAT_004caacc,0x6ad021);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    uVar1 = FUN_0046b080(DAT_004caacc,0x6ad022);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

