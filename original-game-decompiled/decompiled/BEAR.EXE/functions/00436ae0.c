/* BEAR.EXE 00436ae0 FUN_00436ae0 | reconstructed */

undefined4 __thiscall FUN_00436ae0(int *param_1,int *param_2)

{
  int *this;
  int iVar1;
  void *this_00;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  char *pcStack_50;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004accb0;
  *unaff_FS_OFFSET = &uStack_c;
  this = (int *)param_2[5];
  switch(param_2[4]) {
  case 2:
    if (*(char *)((int)this + 0x71) == '\0') {
      FUN_00436a70((int)param_1);
      iVar2 = *this;
      iVar1 = (**(code **)(iVar2 + 0x7c))();
      param_1[0x31] = *(int *)(iVar1 + 4);
      param_1[0x32] = *(int *)(iVar1 + 8);
      pcStack_50 = s_Light_004c82b0;
      (**(code **)(iVar2 + 0x158))();
      (**(code **)(*(int *)param_1[0x2a] + 0x158))(s_Wrong_004c5ea4,0,0);
      (**(code **)(*(int *)param_1[0x2b] + 0x158))(s_Cursor_004c5e10,0,0);
      this_00 = (void *)(**(code **)(iVar2 + 0x84))(&stack0xffffffc0);
      uVar3 = FUN_0040f8d0(this_00,&pcStack_50,2);
      (**(code **)(iVar2 + 0x148))(uVar3);
      (**(code **)(iVar2 + 0x130))(1);
      uVar3 = 1;
      break;
    }
    iVar2 = *this;
    (**(code **)(iVar2 + 0x14c))();
    (**(code **)(iVar2 + 0x78))();
    pcStack_50 = (char *)0x436c0b;
    (**(code **)(iVar2 + 0x154))();
  case 1:
    FUN_00436a00((int)param_1);
    uVar3 = 1;
    break;
  case 3:
    pcStack_50 = (char *)0x436c32;
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    uVar3 = 1;
    break;
  case 4:
    FUN_00436a70((int)param_1);
    pcStack_50 = (char *)0x436c57;
    (**(code **)(*(int *)param_1[0x2a] + 0x158))();
    pcStack_50 = (char *)0x0;
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_RightItem_004c9da0,0);
    iVar2 = *this;
    (**(code **)(iVar2 + 0x130))(1);
    (**(code **)(iVar2 + 0x154))(param_1[0x2d]);
    FUN_00462ac0(this,param_1[1],5);
    uVar3 = 1;
    break;
  case 5:
    (**(code **)(*param_1 + 0x144))();
    FUN_004706c0('\0');
    (**(code **)(*this + 0xa0))();
    pcStack_50 = (char *)0x436cd5;
    FUN_00407350(DAT_004cf694,(byte *)param_1[0x2c],param_1[1],6);
    uVar3 = 1;
    break;
  case 6:
    (**(code **)(*(int *)param_1[0x26] + 0xc4))();
    (**(code **)(*(int *)param_1[0x26] + 0x9c))();
    pcStack_50 = s_Thanks_004c5df8;
    (**(code **)(*(int *)param_1[0x26] + 0x158))();
    uVar3 = 1;
    break;
  case 7:
    (**(code **)(*(int *)param_1[0x26] + 0xa0))();
    iVar2 = FUN_00403f50(DAT_004cf698);
    if (iVar2 == 3) {
      FUN_00474c80(s_BathroomMidScreen_004c5520);
      uVar3 = 1;
    }
    else {
      FUN_00474c80(s_BathroomScreen_004c53f8);
      uVar3 = 1;
    }
    break;
  default:
    uVar3 = FUN_00476b50(param_1,param_2);
  }
  *unaff_FS_OFFSET = uStack_c;
  return uVar3;
}

