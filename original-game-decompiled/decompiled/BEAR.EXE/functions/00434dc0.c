/* BEAR.EXE 00434dc0 FUN_00434dc0 | reconstructed */

undefined4 __thiscall FUN_00434dc0(void *this,char param_1)

{
  char cVar1;
  undefined4 in_EAX;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  
  iVar4 = (int)param_1;
  cVar1 = *(char *)((int)this + iVar4 + 0x90);
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  if (cVar1 == '\0') goto LAB_00434f5f;
  iVar2 = *(int *)((int)this + 0xa4) + -0x16;
  switch(*(int *)((int)this + 0xa4)) {
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
    iVar2 = *(int *)((int)this + 0x94);
    if (0 < iVar2) {
      if (iVar2 < 3) {
        iVar2 = *(int *)((int)this + 0x9c);
        *(int *)((int)this + 0x9c) = iVar2 + 1;
        if ((iVar2 == 10) &&
           (piVar3 = *(int **)((int)this + iVar4 * 4 + 0xe28), piVar3 != (int *)0x0)) {
          iVar2 = *piVar3;
          pcVar5 = &DAT_004c9bf8;
          goto LAB_00434f2f;
        }
      }
      else if (iVar2 == 3) {
        iVar2 = *(int *)((int)this + 0x9c);
        *(int *)((int)this + 0x9c) = iVar2 + 1;
        if ((iVar2 == 0) && (iVar2 = iVar4, iVar4 != 0)) {
          if (iVar4 == 1) {
            iVar2 = 0;
            if (*(int **)((int)this + 0xe2c) != (int *)0x0) {
              iVar2 = **(int **)((int)this + 0xe2c);
              pcVar5 = s_loop_path3_004c9bec;
              goto LAB_00434f2f;
            }
          }
          else {
            iVar2 = iVar4 + -2;
            if ((iVar2 == 0) && (*(int **)((int)this + 0xe30) != (int *)0x0)) {
              iVar2 = (**(code **)(**(int **)((int)this + 0xe30) + 0xfc))(&DAT_004c9bf8);
            }
          }
        }
      }
    }
    break;
  default:
    piVar3 = *(int **)((int)this + iVar4 * 4 + 0xe28);
joined_r0x00434ecc:
    if (piVar3 == (int *)0x0) goto LAB_00434f5f;
    goto LAB_00434f4d;
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
    iVar2 = *(int *)((int)this + 0x94);
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        piVar3 = *(int **)((int)this + iVar4 * 4 + 0xe28);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xfc))(s_drinking_004c9be0);
        }
        piVar3 = *(int **)((int)this + iVar4 * 4 + 0xe28);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x160))(*(undefined4 *)((int)this + 4),iVar4 + 0x1e,0);
        }
        iVar2 = *(int *)((int)this + 0x94) + -1;
        *(int *)((int)this + 0x94) = iVar2;
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      iVar2 = iVar2 + -2;
      if (iVar2 != 0) goto LAB_00434f5f;
      piVar3 = *(int **)((int)this + iVar4 * 4 + 0xe28);
      goto joined_r0x00434ecc;
    }
    piVar3 = *(int **)((int)this + iVar4 * 4 + 0xe28);
    iVar2 = 0;
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      pcVar5 = s_loop_path_004c9bc0;
LAB_00434f2f:
      iVar2 = (**(code **)(iVar2 + 0xfc))(pcVar5);
    }
  }
  piVar3 = *(int **)((int)this + iVar4 * 4 + 0xe28);
  if (piVar3 != (int *)0x0) {
LAB_00434f4d:
    iVar2 = (**(code **)(*piVar3 + 0x160))(*(undefined4 *)((int)this + 4),iVar4 + 0x1e,0);
  }
LAB_00434f5f:
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

