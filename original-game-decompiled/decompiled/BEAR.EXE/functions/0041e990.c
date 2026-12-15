/* BEAR.EXE 0041e990 FUN_0041e990 | reconstructed */

undefined4 __thiscall FUN_0041e990(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  switch(param_1[4]) {
  case 1:
    (**(code **)(**(int **)((int)this + 0x88) + 0x158))
              (s_UnlockTrunk_004c7b38,*(undefined4 *)((int)this + 4),2);
    uVar3 = (**(code **)(*(int *)this + 0x180))(0);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 3:
    uVar3 = FUN_00474c80(s_TrunkLightScreen_004c7b24);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 4:
    uVar3 = FUN_0041efa0((int)this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 5:
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 6:
    (**(code **)(*(int *)this + 0x144))(1);
    (**(code **)(*DAT_004cf694 + 0x144))(0);
    iVar1 = **(int **)((int)this + 0x94);
    uVar3 = (**(code **)(iVar1 + 0xf0))();
    (**(code **)(iVar1 + 0x100))(0,uVar3);
    uVar3 = (**(code **)(**(int **)((int)this + 0x94) + 0x160))(*(undefined4 *)((int)this + 4),7,0);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 7:
    FUN_00474c80(s_BalconyScreen_004c5408);
    uVar3 = (**(code **)(*DAT_004cf694 + 0x148))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  default:
    uVar3 = FUN_00476b50(this,param_1);
    return uVar3;
  case 9:
    uVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_004079c0(DAT_004cf694,0,*(undefined4 *)((int)this + 4),0xb), (char)uVar3 != '\0'
       )) {
      FUN_00404510(DAT_004cf698,0x10,5,1);
      (**(code **)(**(int **)((int)this + 0xa0) + 0xa0))();
      uVar3 = FUN_00462ac0(*(void **)((int)this + 0xa0),0,0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    goto LAB_0041edfd;
  case 10:
    uVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_004079c0(DAT_004cf694,1,*(undefined4 *)((int)this + 4),0xc), (char)uVar3 != '\0'
       )) {
      FUN_00404510(DAT_004cf698,0x10,6,1);
      (**(code **)(**(int **)((int)this + 0xa4) + 0xa0))();
      uVar3 = FUN_00462ac0(*(void **)((int)this + 0xa4),0,0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    goto LAB_0041edfd;
  case 0xd:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xac) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xac) + 0x160))(*(undefined4 *)((int)this + 4),0xe,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_Telescope_004c7b18,*(undefined4 *)((int)this + 4),0xf);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0xf:
    (**(code **)(**(int **)((int)this + 0xac) + 0x110))();
    piVar4 = *(int **)((int)this + 0xac);
    goto LAB_0041ecf7;
  case 0x10:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xb4) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xb4) + 0x160))(*(undefined4 *)((int)this + 4),0x11,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_Barrel_004c7b10,*(undefined4 *)((int)this + 4),0x12);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0x12:
    (**(code **)(**(int **)((int)this + 0xb4) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xb4) + 0xa0))();
  case 2:
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x13:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xbc) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xbc) + 0x160))(*(undefined4 *)((int)this + 4),0x14,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_HangingScale_004c7b00,*(undefined4 *)((int)this + 4),0x15);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0x15:
    (**(code **)(**(int **)((int)this + 0xbc) + 0x110))();
    piVar4 = *(int **)((int)this + 0xbc);
LAB_0041ecf7:
    (**(code **)(*piVar4 + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x16:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xc4) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xc4) + 0x158))
                (s_Still_004c744c,*(undefined4 *)((int)this + 4),0x17);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0x17:
    (**(code **)(**(int **)((int)this + 0xc4) + 0xa0))();
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x18:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xcc) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xcc) + 0x158))
                (s_Still_004c744c,*(undefined4 *)((int)this + 4),0x19);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0x19:
    (**(code **)(**(int **)((int)this + 0xcc) + 0xa0))();
    uVar3 = (**(code **)(*(int *)this + 0x184))();
LAB_0041edfd:
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

