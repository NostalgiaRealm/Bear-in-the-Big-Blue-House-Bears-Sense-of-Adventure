/* Tibere.exe 00420390 FUN_00420390 | reconstructed */

undefined4 __thiscall FUN_00420390(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1[4]) {
  case 1:
    (**(code **)(**(int **)((int)this + 0x98) + 0x164))(&DAT_004c0a2c);
    uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                      (s_ICanSeeThatTreelo_004c2f8c,*(undefined4 *)((int)this + 4),4);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    (**(code **)(**(int **)((int)this + 0x98) + 0x9c))();
    uVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))
                      (s_TreeloMakePainting_004c2fa0,*(undefined4 *)((int)this + 4),1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 3:
    (**(code **)(**(int **)((int)this + 0x98) + 0x164))(&DAT_004c0a2c);
    uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                      (s_HeFoundItInKitchen_004c2f64,*(undefined4 *)((int)this + 4),0x10);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 4:
    uVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))
                      (s_FoundItInKitchen_004c2f78,*(undefined4 *)((int)this + 4),3);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 5:
    (**(code **)(**(int **)((int)this + 0x98) + 0x164))(&DAT_004c0a2c);
    uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                      (s_ThatsOkayTreelo_004c2ed8,*(undefined4 *)((int)this + 4),7);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 6:
    (**(code **)(**(int **)((int)this + 0x9c) + 0xa0))();
    uVar2 = FUN_00406bf0(DAT_004ca724,*(byte **)(*(int *)((int)this + 0x9c) + 0x84),
                         *(undefined4 *)((int)this + 4),0xe);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 7:
    uVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))
                      (s_TastesGoodBear_004c2ec8,*(undefined4 *)((int)this + 4),0xd);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 8:
    break;
  case 9:
    if (*(int *)((int)this + 0xac) == 9) {
      *(undefined4 *)(*(int *)((int)this + 0x88) + 0xbc) = 0;
      (**(code **)(**(int **)((int)this + 0x88) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_WrongPaintChocolateSyrup_004c2f20,*(undefined4 *)((int)this + 4),0xc);
      *(undefined4 *)(*(int *)((int)this + 0x98) + 0xbc) = 0;
      (**(code **)(**(int **)((int)this + 0x98) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x98) + 0x164))(&DAT_004c0a2c);
      FUN_0045f100(*(void **)((int)this + 0x94),0,0);
      FUN_0045f100(*(void **)((int)this + 0x90),0,0);
      FUN_0045f100(*(void **)((int)this + 0x8c),0,0);
      *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x90);
      (**(code **)(**(int **)((int)this + 0xa0) + 0x15c))(s_FXRight_004c2f44);
      uVar2 = (**(code **)(*(int *)this + 0x144))(0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    (**(code **)(**(int **)((int)this + 0xa0) + 0x15c))(s_FXWrong_004c2f3c);
    uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x15c))(s_WrongPaintChocolateSyrup_004c2f20)
    ;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 10:
    if (*(int *)((int)this + 0xac) == 10) {
      *(undefined4 *)(*(int *)((int)this + 0x88) + 0xbc) = 0;
      (**(code **)(**(int **)((int)this + 0x88) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_WrongPaintMarshmallow_004c2f4c,*(undefined4 *)((int)this + 4),0xc);
      *(undefined4 *)(*(int *)((int)this + 0x98) + 0xbc) = 0;
      (**(code **)(**(int **)((int)this + 0x98) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x98) + 0x164))(&DAT_004c0a2c);
      *(void **)((int)this + 0x9c) = *(void **)((int)this + 0x94);
      FUN_0045f100(*(void **)((int)this + 0x94),0,0);
      FUN_0045f100(*(void **)((int)this + 0x90),0,0);
      FUN_0045f100(*(void **)((int)this + 0x8c),0,0);
      (**(code **)(**(int **)((int)this + 0xa0) + 0x15c))(s_FXRight_004c2f44);
      uVar2 = (**(code **)(*(int *)this + 0x144))(0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    (**(code **)(**(int **)((int)this + 0xa0) + 0x15c))(s_FXWrong_004c2f3c);
    uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x15c))(s_WrongPaintMarshmallow_004c2f4c);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  default:
    uVar2 = FUN_00472df0(this,param_1);
    return uVar2;
  case 0xc:
    uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                      (s_YouFoundOurTopping_004c2ef4,*(undefined4 *)((int)this + 4),6);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xd:
    iVar1 = FUN_004038a0(DAT_004ca728);
    if (iVar1 == 3) {
      uVar2 = FUN_00471170(s_EntryHallScreen_004c03d8);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = FUN_00471170(s_BedroomScreen_004c03e8);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xe:
    (**(code **)(**(int **)((int)this + 0x98) + 0x9c))();
    uVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))
                      (s_SorryBear_004c2ee8,*(undefined4 *)((int)this + 4),5);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xf:
    uVar2 = (**(code **)(**(int **)((int)this + 0xa4) + 0x158))
                      (s_Music_004c1c64,*(undefined4 *)((int)this + 4),0xf);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x10:
    (**(code **)(**(int **)((int)this + 0x8c) + 0x130))(1);
    (**(code **)(**(int **)((int)this + 0x90) + 0x130))(1);
    uVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0x130))(1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (*(int *)((int)this + 0xac) == 8) {
    *(undefined4 *)(*(int *)((int)this + 0x88) + 0xbc) = 0;
    (**(code **)(**(int **)((int)this + 0x88) + 0x110))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x158))
              (s_WrongPaintButterscotch_004c2f08,*(undefined4 *)((int)this + 4),0xc);
    *(undefined4 *)(*(int *)((int)this + 0x98) + 0xbc) = 0;
    (**(code **)(**(int **)((int)this + 0x98) + 0x110))();
    (**(code **)(**(int **)((int)this + 0x98) + 0x164))(&DAT_004c0a2c);
    FUN_0045f100(*(void **)((int)this + 0x94),0,0);
    FUN_0045f100(*(void **)((int)this + 0x90),0,0);
    FUN_0045f100(*(void **)((int)this + 0x8c),0,0);
    *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x8c);
    (**(code **)(**(int **)((int)this + 0xa0) + 0x15c))(s_FXRight_004c2f44);
    uVar2 = (**(code **)(*(int *)this + 0x144))(0);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  (**(code **)(**(int **)((int)this + 0xa0) + 0x15c))(s_FXWrong_004c2f3c);
  uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x15c))(s_WrongPaintButterscotch_004c2f08);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

