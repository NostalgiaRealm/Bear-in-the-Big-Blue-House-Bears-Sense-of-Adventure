/* Tibere.exe 00432d10 FUN_00432d10 | reconstructed */

undefined4 __thiscall FUN_00432d10(void *this,char param_1)

{
  char cVar1;
  undefined4 in_EAX;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  
  iVar6 = (int)param_1;
  cVar1 = *(char *)(iVar6 + 0x90 + (int)this);
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  if (cVar1 == '\0') goto LAB_00432e2e;
  uVar3 = *(uint *)((int)this + 0xa4);
  if (0xdd < (int)uVar3) {
    uVar2 = uVar3;
    if (((int)uVar3 < 0x29c) &&
       ((0x299 < (int)uVar3 || ((0xdd < (int)uVar3 && ((int)uVar3 < 0xe3)))))) {
      uVar2 = *(uint *)((int)this + 0x9c);
      switch(uVar2) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
        piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        if (piVar4 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar4 + 0xfc))(s_path_2_004c1d6c);
        }
        break;
      case 5:
        piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        if (piVar4 != (int *)0x0) {
          iVar5 = *piVar4;
          pcVar7 = s_path_3_004c4a98;
          goto LAB_00432f67;
        }
        break;
      default:
        piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        goto joined_r0x00432f5e;
      case 7:
        piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        if (piVar4 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar4 + 0xfc))(s_path_4_004c4c08);
        }
      }
      goto LAB_00432f6d;
    }
    goto switchD_00432d58_caseD_75;
  }
  if (0xd7 < (int)uVar3) {
    uVar2 = *(uint *)((int)this + 0x9c);
    switch(uVar2) {
    case 0:
    case 2:
    case 4:
    case 6:
      piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        pcVar7 = s_path_2_004c1d6c;
LAB_00432f67:
        uVar2 = (**(code **)(iVar5 + 0xfc))(pcVar7);
      }
      break;
    case 1:
    case 5:
      piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
      if (piVar4 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar4 + 0xfc))(s_path_3_004c4a98);
      }
      break;
    case 3:
      piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
joined_r0x00432f5e:
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        pcVar7 = s_path_4_004c4c08;
        goto LAB_00432f67;
      }
      break;
    case 7:
      piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
      if (piVar4 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar4 + 0xfc))(s_path_5_004c4c18);
      }
      break;
    default:
      piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        pcVar7 = s_path_6_004c4c10;
        goto LAB_00432f67;
      }
    }
LAB_00432f6d:
    *(int *)((int)this + 0x9c) = *(int *)((int)this + 0x9c) + 1;
    goto LAB_00432f73;
  }
  uVar2 = uVar3 - 0x74;
  switch(uVar3) {
  case 0x74:
    piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
    if (piVar4 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar4 + 0xfc))(s_path_2_004c1d6c);
    }
    break;
  default:
    goto switchD_00432d58_caseD_75;
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
    uVar2 = *(uint *)((int)this + 0x9c);
    if (uVar2 == 0x10) goto LAB_00432e2e;
    uVar3 = uVar2 & 0x8000000f;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
    }
    if (uVar3 == 0) {
      piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xfc))(s_path_2_004c1d6c);
        uVar2 = *(int *)((int)this + 0x9c) + 1;
        *(uint *)((int)this + 0x9c) = uVar2;
        break;
      }
LAB_00432de7:
      uVar2 = *(uint *)((int)this + 0x9c);
    }
    else if (uVar3 == 8) {
      piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xfc))(s_path_3_004c4a98);
      }
      goto LAB_00432de7;
    }
    uVar2 = uVar2 + 1;
    *(uint *)((int)this + 0x9c) = uVar2;
    break;
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
    piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
    if (piVar4 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar4 + 0xfc))(s_path_2_004c1d6c);
    }
switchD_00432d58_caseD_75:
    piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
    if (piVar4 == (int *)0x0) goto LAB_00432e2e;
    goto LAB_00432e1c;
  }
LAB_00432f73:
  piVar4 = *(int **)((int)this + iVar6 * 4 + 0xe34);
  if (piVar4 != (int *)0x0) {
LAB_00432e1c:
    uVar2 = (**(code **)(*piVar4 + 0x160))(*(undefined4 *)((int)this + 4),iVar6 + 0x25,0);
  }
LAB_00432e2e:
  return CONCAT31((int3)(uVar2 >> 8),1);
}

