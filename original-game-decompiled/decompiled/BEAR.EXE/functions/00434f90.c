/* BEAR.EXE 00434f90 FUN_00434f90 | reconstructed */

undefined4 __thiscall FUN_00434f90(void *this,char param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 in_EAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
  iVar6 = (int)param_1;
  cVar1 = *(char *)((int)this + iVar6 + 0x90);
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  if (cVar1 == '\0') goto LAB_004350b8;
  iVar3 = *(int *)((int)this + 0xa4);
  if (iVar3 < 0x7f) {
    if (iVar3 < 0x7a) {
      if (iVar3 != 0x74) goto LAB_0043509b;
      piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0xfc))(s_path_2_004c6d7c);
        piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        goto joined_r0x004350a4;
      }
    }
    else {
      uVar4 = *(uint *)((int)this + 0x9c);
      if (uVar4 == 0x10) goto LAB_004350b8;
      uVar5 = (int)uVar4 >> 0x1f;
      iVar3 = ((uVar4 ^ uVar5) - uVar5 & 0xf ^ uVar5) - uVar5;
      if (iVar3 == 0) {
        piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        if (piVar2 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar2 + 0xfc))(s_path_2_004c6d7c);
          *(int *)((int)this + 0x9c) = *(int *)((int)this + 0x9c) + 1;
          goto LAB_00435204;
        }
      }
      else {
        if (iVar3 != 8) goto LAB_004351fd;
        piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        if (piVar2 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar2 + 0xfc))(s_path_3_004c9a8c);
        }
      }
      *(int *)((int)this + 0x9c) = *(int *)((int)this + 0x9c) + 1;
    }
LAB_00435204:
    piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
  }
  else {
    if (iVar3 < 0xde) {
      if (0xd7 < iVar3) {
        iVar3 = *(int *)((int)this + 0x9c);
        switch(iVar3) {
        case 0:
        case 2:
        case 4:
        case 6:
          piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
          if (piVar2 != (int *)0x0) {
            iVar3 = *piVar2;
            pcVar7 = s_path_2_004c6d7c;
LAB_004351f1:
            iVar3 = (**(code **)(iVar3 + 0xfc))(pcVar7);
          }
          break;
        case 1:
        case 5:
          piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
          if (piVar2 != (int *)0x0) {
            iVar3 = (**(code **)(*piVar2 + 0xfc))(s_path_3_004c9a8c);
          }
          break;
        case 3:
          piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
joined_r0x004351e8:
          if (piVar2 != (int *)0x0) {
            iVar3 = *piVar2;
            pcVar7 = s_path_4_004c9bfc;
            goto LAB_004351f1;
          }
          break;
        case 7:
          piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
          if (piVar2 != (int *)0x0) {
            iVar3 = (**(code **)(*piVar2 + 0xfc))(s_path_5_004c9c0c);
          }
          break;
        default:
          piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
          if (piVar2 != (int *)0x0) {
            iVar3 = *piVar2;
            pcVar7 = s_path_6_004c9c04;
            goto LAB_004351f1;
          }
        }
LAB_004351f7:
        uVar4 = *(uint *)((int)this + 0x9c);
LAB_004351fd:
        *(uint *)((int)this + 0x9c) = uVar4 + 1;
        goto LAB_00435204;
      }
      if (((0x82 < iVar3) && (iVar3 < 0x87)) &&
         (piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34), piVar2 != (int *)0x0)) {
        iVar3 = (**(code **)(*piVar2 + 0xfc))(s_path_2_004c6d7c);
      }
    }
    else if ((iVar3 < 0x29c) && ((0x299 < iVar3 || ((0xdd < iVar3 && (iVar3 < 0xe3)))))) {
      iVar3 = *(int *)((int)this + 0x9c);
      switch(iVar3) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
        piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        if (piVar2 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar2 + 0xfc))(s_path_2_004c6d7c);
        }
        break;
      case 5:
        piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        if (piVar2 != (int *)0x0) {
          iVar3 = *piVar2;
          pcVar7 = s_path_3_004c9a8c;
          goto LAB_004351f1;
        }
        break;
      default:
        piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        goto joined_r0x004351e8;
      case 7:
        piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
        if (piVar2 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar2 + 0xfc))(s_path_4_004c9bfc);
        }
      }
      goto LAB_004351f7;
    }
LAB_0043509b:
    piVar2 = *(int **)((int)this + iVar6 * 4 + 0xe34);
  }
joined_r0x004350a4:
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x160))(*(undefined4 *)((int)this + 4),iVar6 + 0x25,0);
  }
LAB_004350b8:
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

