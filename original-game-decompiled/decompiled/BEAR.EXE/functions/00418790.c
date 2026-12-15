/* BEAR.EXE 00418790 FUN_00418790 | reconstructed */

undefined4 __thiscall FUN_00418790(void *this,int *param_1)

{
  int iVar1;
  char cVar2;
  undefined3 uVar5;
  int iVar3;
  undefined4 uVar4;
  
  uVar5 = (undefined3)((uint)(param_1[4] + -1) >> 8);
  switch(param_1[4] + -1) {
  case 0:
    iVar3 = *(int *)((int)this + 0x150) + 1;
    *(int *)((int)this + 0x150) = iVar3;
    if (iVar3 < 4) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x16c))();
      if (cVar2 == '\0') {
        (**(code **)(**(int **)((int)this + 0x88) + 0x158))(s_FillThePail_004c7604,0,0);
      }
      else {
        *(int *)((int)this + 0x150) = *(int *)((int)this + 0x150) + -1;
      }
      uVar4 = FUN_00418750(this,15000,*(undefined4 *)((int)this + 4),1);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 1:
    (**(code **)(**(int **)((int)this + 0x90) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_Cursor_004c5e10,0,0);
    iVar3 = *(int *)this;
    uVar4 = FUN_00462a90(*(void **)((int)this + 0x94),s_Empty_004c5a18);
    (**(code **)(iVar3 + 0x150))(uVar4);
    *(undefined1 *)((int)this + 0x159) = 1;
    FUN_00418750(this,15000,*(undefined4 *)((int)this + 4),1);
    FUN_00480470(*(void **)((int)this + 0xac),*(undefined4 *)((int)this + 4),3);
    FUN_00480470(*(void **)((int)this + 0xb0),*(undefined4 *)((int)this + 4),4);
    FUN_00480470(*(void **)((int)this + 0xb4),*(undefined4 *)((int)this + 4),5);
    uVar4 = FUN_00462ac0(*(void **)((int)this + 0x90),*(undefined4 *)((int)this + 4),6);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 2:
    iVar3 = CONCAT31(uVar5,*(char *)((int)this + 0x158));
    if (*(char *)((int)this + 0x158) == '\0') {
      *(undefined1 *)((int)this + 0x158) = 1;
      if (*(int *)((int)this + 0x154) == 0) {
        (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_Right_004c5e50,0,0);
        (**(code **)(**(int **)((int)this + 0x88) + 0x158))(*(undefined4 *)((int)this + 0xd0),0,0);
      }
      (**(code **)(**(int **)((int)this + 0x9c) + 0x158))(&DAT_004c7600,0,0);
      iVar3 = *(int *)this;
      uVar4 = FUN_00462a90(*(void **)((int)this + 0x94),*(char **)((int)this + 0xcc));
      (**(code **)(iVar3 + 0x14c))(uVar4);
      uVar4 = FUN_00418750(this,15000,*(undefined4 *)((int)this + 4),1);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 3:
    iVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x16c))();
    if (((char)iVar3 == '\0') &&
       (iVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x16c))(), (char)iVar3 == '\0')) {
      (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_Wrong_004c5ea4,0,0);
      uVar4 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (*(undefined4 *)((int)this + 0xb8),0,0);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 4:
    iVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x16c))();
    if (((char)iVar3 == '\0') &&
       (iVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x16c))(), (char)iVar3 == '\0')) {
      (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_Wrong_004c5ea4,0,0);
      uVar4 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (*(undefined4 *)((int)this + 0xbc),0,0);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 5:
    iVar3 = CONCAT31(uVar5,*(char *)((int)this + 0x158));
    if (*(char *)((int)this + 0x158) != '\0') {
      iVar3 = **(int **)((int)this + 0x98);
      *(undefined1 *)((int)this + 0x158) = 0;
      (**(code **)(iVar3 + 0x158))(s_DropDirt_004c75f4,0,0);
      iVar1 = *(int *)this;
      uVar4 = FUN_00462a90(*(void **)((int)this + 0x94),s_Empty_004c5a18);
      (**(code **)(iVar1 + 0x14c))(uVar4);
      iVar3 = *(int *)((int)this + 0x154);
      *(int *)((int)this + 0x154) = iVar3 + 1;
      if (iVar3 == 0) {
        uVar4 = *(undefined4 *)((int)this + 0xc0);
        iVar3 = **(int **)((int)this + 0x90);
      }
      else {
        if (iVar3 != 1) {
          iVar3 = iVar3 + -2;
          if (iVar3 == 0) {
            (**(code **)(**(int **)((int)this + 0x90) + 0x154))(*(undefined4 *)((int)this + 200));
            FUN_00418730((int)this);
            (**(code **)(iVar1 + 0x154))();
            iVar3 = **(int **)((int)this + 0x88);
            *(undefined1 *)((int)this + 0x159) = 0;
            (**(code **)(iVar3 + 0x158))(s_ThePailIsFull_004c75e4,0,0);
            (**(code **)(**(int **)((int)this + 0xa0) + 0x134))(0);
            (**(code **)(**(int **)((int)this + 0xa4) + 0x134))(0);
            (**(code **)(**(int **)((int)this + 0xa8) + 0x134))(0);
            uVar4 = FUN_00462ac0(*(void **)((int)this + 0x90),*(undefined4 *)((int)this + 4),7);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          break;
        }
        uVar4 = *(undefined4 *)((int)this + 0xc4);
        iVar3 = **(int **)((int)this + 0x90);
      }
      (**(code **)(iVar3 + 0x154))(uVar4);
      uVar4 = FUN_00418750(this,15000,*(undefined4 *)((int)this + 4),1);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 6:
    (**(code **)(*(int *)this + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0x90) + 0xa0))();
    uVar4 = FUN_00407350(DAT_004cf694,*(byte **)((int)this + 0xd4),*(undefined4 *)((int)this + 4),8)
    ;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 7:
    (**(code **)(**(int **)((int)this + 0x8c) + 0x9c))();
    uVar4 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_Thanks_004c5df8,*(undefined4 *)((int)this + 4),9);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 8:
    (**(code **)(**(int **)((int)this + 0x8c) + 0xa0))();
    iVar3 = FUN_00403f50(DAT_004cf698);
    if (iVar3 == 3) {
      uVar4 = FUN_00474c80(s_OtterPondMidScreen_004c54fc);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    iVar3 = FUN_00474c80(s_OtterPondScreen_004c53a4);
    break;
  default:
    uVar4 = FUN_00476b50(this,param_1);
    return uVar4;
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

