/* Tibere.exe 0041d230 FUN_0041d230 | reconstructed */

undefined4 __thiscall FUN_0041d230(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  switch(param_1[4]) {
  case 1:
    (**(code **)(**(int **)((int)this + 0x88) + 0x158))
              (s_UnlockTrunk_004c2b44,*(undefined4 *)((int)this + 4),2);
    uVar3 = (**(code **)(*(int *)this + 0x180))(0);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 3:
    uVar3 = FUN_00471170(s_TrunkLightScreen_004c2b30);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 4:
    uVar3 = FUN_0041d7f0((int)this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 5:
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 6:
    (**(code **)(*(int *)this + 0x144))(1);
    (**(code **)(*DAT_004ca724 + 0x144))(0);
    iVar1 = **(int **)((int)this + 0x94);
    uVar3 = (**(code **)(iVar1 + 0xf0))();
    (**(code **)(iVar1 + 0x100))(0,uVar3);
    uVar3 = (**(code **)(**(int **)((int)this + 0x94) + 0x160))(*(undefined4 *)((int)this + 4),7,0);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 7:
    FUN_00471170(s_BalconyScreen_004c0408);
    uVar3 = (**(code **)(*DAT_004ca724 + 0x148))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  default:
    uVar3 = FUN_00472df0(this,param_1);
    return uVar3;
  case 9:
    uVar3 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_00407260(DAT_004ca724,0,*(undefined4 *)((int)this + 4),0xb), (char)uVar3 != '\0'
       )) {
      FUN_00403e50(DAT_004ca728,0x10,5,1);
      (**(code **)(**(int **)((int)this + 0xa0) + 0xa0))();
      uVar3 = FUN_0045f100(*(void **)((int)this + 0xa0),0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 10:
    uVar3 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_00407260(DAT_004ca724,1,*(undefined4 *)((int)this + 4),0xc), (char)uVar3 != '\0'
       )) {
      FUN_00403e50(DAT_004ca728,0x10,6,1);
      (**(code **)(**(int **)((int)this + 0xa4) + 0xa0))();
      uVar3 = FUN_0045f100(*(void **)((int)this + 0xa4),0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xd:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xac) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xac) + 0x160))(*(undefined4 *)((int)this + 4),0xe,0);
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = 0xf;
      iVar1 = **(int **)((int)this + 0x88);
      pcVar5 = s_Telescope_004c2b24;
LAB_0041d42a:
      (**(code **)(iVar1 + 0x158))(pcVar5,uVar3,uVar6);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0xf:
    (**(code **)(**(int **)((int)this + 0xac) + 0x110))();
    piVar4 = *(int **)((int)this + 0xac);
    goto LAB_0041d45c;
  case 0x10:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xb4) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xb4) + 0x160))(*(undefined4 *)((int)this + 4),0x11,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_Barrel_004c2b1c,*(undefined4 *)((int)this + 4),0x12);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0x12:
    (**(code **)(**(int **)((int)this + 0xb4) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xb4) + 0xa0))();
  case 2:
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x13:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xbc) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xbc) + 0x160))(*(undefined4 *)((int)this + 4),0x14,0);
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = 0x15;
      iVar1 = **(int **)((int)this + 0x88);
      pcVar5 = s_HangingScale_004c2b0c;
      goto LAB_0041d42a;
    }
    break;
  case 0x15:
    (**(code **)(**(int **)((int)this + 0xbc) + 0x110))();
    piVar4 = *(int **)((int)this + 0xbc);
LAB_0041d45c:
    (**(code **)(*piVar4 + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x16:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xc4) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xc4) + 0x158))
                (s_Still_004c243c,*(undefined4 *)((int)this + 4),0x17);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0x17:
    (**(code **)(**(int **)((int)this + 0xc4) + 0xa0))();
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x18:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xcc) + 0x9c))();
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = 0x19;
      iVar1 = **(int **)((int)this + 0xcc);
      pcVar5 = s_Still_004c243c;
      goto LAB_0041d42a;
    }
    break;
  case 0x19:
    (**(code **)(**(int **)((int)this + 0xcc) + 0xa0))();
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

