/* BEAR.EXE 0041f4c0 FUN_0041f4c0 | reconstructed */

undefined4 __thiscall FUN_0041f4c0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = param_1[4] + -1;
  switch(iVar2) {
  case 0:
    if (*(int *)((int)this + 0x180) < 3) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x13c) + 0x16c))();
      if (cVar1 == '\0') {
        *(int *)((int)this + 0x180) = *(int *)((int)this + 0x180) + 1;
        (**(code **)(**(int **)((int)this + 0x13c) + 0x158))(s_WhatsInJars_004c7c74,0,0);
      }
      uVar4 = FUN_0041f480(this,15000,*(undefined4 *)((int)this + 4),1);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 1:
    if (*(int *)((int)this + 0x180) < 3) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x13c) + 0x16c))();
      if (cVar1 == '\0') {
        iVar2 = **(int **)((int)this + 0x13c);
        *(int *)((int)this + 0x180) = *(int *)((int)this + 0x180) + 1;
        (**(code **)(iVar2 + 0x158))(s_RubTheJar_004c7c68,0,0);
      }
      uVar4 = FUN_0041f480(this,15000,*(undefined4 *)((int)this + 4),2);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 2:
    *(undefined4 *)((int)this + 0x180) = 0;
    FUN_0041f480(this,15000,*(undefined4 *)((int)this + 4),2);
    (**(code **)(**(int **)((int)this + 0x144) + 0xa0))();
    FUN_00462ac0(*(void **)((int)this + 0x144),0,0);
    iVar2 = *(int *)this;
    uVar4 = FUN_00462a90(*(void **)((int)this + 0x144),s_Dragging_004c7c5c);
    (**(code **)(iVar2 + 0x150))(uVar4);
    iVar2 = **(int **)((int)this + 0x164);
    *(undefined1 *)((int)this + 0x17c) = 1;
    (**(code **)(iVar2 + 0x158))(s_Cursor_004c5e10,0,0);
    (**(code **)(**(int **)((int)this + 0x13c) + 0x158))(s_GoodIdea_004c77a0,0,0);
    FUN_00480470(*(void **)((int)this + 0x16c),*(undefined4 *)((int)this + 4),4);
    FUN_00480470(*(void **)((int)this + 0x170),*(undefined4 *)((int)this + 4),5);
    FUN_00480470(*(void **)((int)this + 0x174),*(undefined4 *)((int)this + 4),6);
    uVar4 = FUN_00480470(*(void **)((int)this + 0x168),*(undefined4 *)((int)this + 4),7);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 3:
    FUN_0041f480(this,15000,*(undefined4 *)((int)this + 4),2);
    iVar2 = *(int *)((int)this + 0x94);
    if (-1 < iVar2) {
      iVar3 = iVar2 + -1;
      *(int *)((int)this + 0x94) = iVar3;
      if (iVar3 == 0) {
        (**(code **)(**(int **)((int)this + 0x90) + 0x154))(s_Clean_004c7c34);
      }
      else if (iVar2 == 2) {
        (**(code **)(**(int **)((int)this + 0x90) + 0x154))(s_OneThirdDusty_004c7c3c);
      }
      else if (iVar3 == 2) {
        (**(code **)(**(int **)((int)this + 0x90) + 0x154))(s_TwoThirdsDusty_004c7c4c);
        (**(code **)(**(int **)((int)this + 0x90) + 0x9c))();
      }
    }
    iVar2 = 0;
    if (*(int *)((int)this + 0x94) == 0) {
      (**(code **)(**(int **)((int)this + 0x164) + 0x158))(s_Wrong_004c5ea4,0,0);
      uVar4 = (**(code **)(**(int **)((int)this + 0x13c) + 0x158))(s_WrongJarButtons_004c7c24,0,0);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 4:
    FUN_0041f480(this,15000,*(undefined4 *)((int)this + 4),2);
    iVar2 = *(int *)((int)this + 0x9c);
    if (-1 < iVar2) {
      *(int *)((int)this + 0x9c) = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        iVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x154))(s_Clean_004c7c34);
      }
      else if (iVar2 == 2) {
        iVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x154))(s_OneThirdDusty_004c7c3c);
      }
      else {
        iVar2 = iVar2 + -3;
        if (iVar2 == 0) {
          (**(code **)(**(int **)((int)this + 0x98) + 0x154))(s_TwoThirdsDusty_004c7c4c);
          iVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x9c))();
        }
      }
    }
    if (*(int *)((int)this + 0x9c) == 0) {
      (**(code **)(**(int **)((int)this + 0x164) + 0x158))(s_Wrong_004c5ea4,0,0);
      uVar4 = (**(code **)(**(int **)((int)this + 0x13c) + 0x158))
                        (s_WrongJarPaperClips_004c7c10,0,0);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 5:
    FUN_0041f480(this,15000,*(undefined4 *)((int)this + 4),2);
    iVar2 = *(int *)((int)this + 0xa4);
    if (-1 < iVar2) {
      *(int *)((int)this + 0xa4) = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        iVar2 = (**(code **)(**(int **)((int)this + 0xa0) + 0x154))(s_Clean_004c7c34);
      }
      else if (iVar2 == 2) {
        iVar2 = (**(code **)(**(int **)((int)this + 0xa0) + 0x154))(s_OneThirdDusty_004c7c3c);
      }
      else {
        iVar2 = iVar2 + -3;
        if (iVar2 == 0) {
          (**(code **)(**(int **)((int)this + 0xa0) + 0x154))(s_TwoThirdsDusty_004c7c4c);
          iVar2 = (**(code **)(**(int **)((int)this + 0xa0) + 0x9c))();
        }
      }
    }
    if (*(int *)((int)this + 0xa4) == 0) {
      (**(code **)(**(int **)((int)this + 0x164) + 0x158))(s_Wrong_004c5ea4,0,0);
      uVar4 = (**(code **)(**(int **)((int)this + 0x13c) + 0x158))
                        (s_WrongJarRubberBands_004c7bfc,0,0);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 6:
    FUN_0041f480(this,15000,*(undefined4 *)((int)this + 4),2);
    iVar2 = *(int *)((int)this + 0x8c);
    if (-1 < iVar2) {
      *(int *)((int)this + 0x8c) = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        iVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x154))(s_Clean_004c7c34);
      }
      else if (iVar2 == 2) {
        iVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x154))(s_OneThirdDusty_004c7c3c);
      }
      else {
        iVar2 = iVar2 + -3;
        if (iVar2 == 0) {
          (**(code **)(**(int **)((int)this + 0x88) + 0x154))(s_TwoThirdsDusty_004c7c4c);
          iVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x9c))();
        }
      }
    }
    if (*(int *)((int)this + 0x8c) == 0) {
      (**(code **)(**(int **)((int)this + 0x164) + 0x158))(s_Right_004c5e50,0,0);
      FUN_0041f460((int)this);
      (**(code **)(*(int *)this + 0x154))();
      iVar2 = **(int **)((int)this + 0x13c);
      *(undefined1 *)((int)this + 0x17c) = 0;
      (**(code **)(iVar2 + 0x158))(s_YouFoundTheItem_004c7bec,0,0);
      (**(code **)(**(int **)((int)this + 0x16c) + 0x134))(0);
      (**(code **)(**(int **)((int)this + 0x170) + 0x134))(0);
      (**(code **)(**(int **)((int)this + 0x174) + 0x134))(0);
      uVar4 = FUN_00462ac0(*(void **)((int)this + 0x160),*(undefined4 *)((int)this + 4),8);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    break;
  case 7:
    (**(code **)(*(int *)this + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0x160) + 0xa0))();
    uVar4 = FUN_00407350(DAT_004cf694,*(byte **)((int)this + 0x138),*(undefined4 *)((int)this + 4),9
                        );
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 8:
    (**(code **)(**(int **)((int)this + 0x148) + 0x9c))();
    uVar4 = (**(code **)(**(int **)((int)this + 0x148) + 0x158))
                      (s_Thanks_004c5df8,*(undefined4 *)((int)this + 4),10);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 9:
    (**(code **)(**(int **)((int)this + 0x148) + 0xa0))();
    iVar2 = FUN_00403f50(DAT_004cf698);
    if (iVar2 == 3) {
      uVar4 = FUN_00474c80(s_AtticMidScreen_004c5510);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    iVar2 = FUN_00474c80(s_AtticScreen_004c5418);
    break;
  default:
    uVar4 = FUN_00476b50(this,param_1);
    return uVar4;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

