/* BEAR.EXE 00419d50 FUN_00419d50 | reconstructed */

undefined4 __thiscall FUN_00419d50(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1[4]) {
  case 1:
    uVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_FruitIsTooHigh_004c77b8,0,0);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    FUN_004706c0('\0');
    FUN_00462ac0(*(void **)((int)this + 0x94),0,0);
    (**(code **)(**(int **)((int)this + 0xa0) + 0x158))(s_FirstBounce_004c77ac,0,0);
    uVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0x158))
                      (s_FirstBounce_004c77ac,*(undefined4 *)((int)this + 4),3);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 3:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_GoodIdea_004c77a0,0,0);
    uVar2 = 4;
    break;
  case 4:
    FUN_004706c0('\0');
    FUN_00462ac0(*(void **)((int)this + 0x94),0,0);
    (**(code **)(**(int **)((int)this + 0xa0) + 0x158))(s_SecondBounce_004c7790,0,0);
    uVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0x158))
                      (s_SecondBounce_004c7790,*(undefined4 *)((int)this + 4),5);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 5:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_TryAgain_004c6a48,0,0);
    uVar2 = 6;
    break;
  case 6:
    FUN_004706c0('\0');
    FUN_00462ac0(*(void **)((int)this + 0x94),0,0);
    (**(code **)(**(int **)((int)this + 0xa0) + 0x158))(s_ThirdBounce_004c7784,0,0);
    uVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0x158))
                      (s_ThirdBounce_004c7784,*(undefined4 *)((int)this + 4),7);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 7:
    (**(code **)(**(int **)((int)this + 0x94) + 0x158))(s_Finish_004c777c,0,0);
    FUN_00462ac0(*(void **)((int)this + 0x94),0,0);
    (**(code **)(**(int **)((int)this + 0x94) + 0x134))(0);
    (**(code **)(**(int **)((int)this + 0xa0) + 0x158))(s_HitFruit_004c7770,0,0);
    uVar2 = (**(code **)(**(int **)((int)this + 0x90) + 0x158))
                      (s_fruitFalls_004c7764,*(undefined4 *)((int)this + 4),8);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 8:
    uVar2 = FUN_00462ac0(*(void **)((int)this + 0x90),*(undefined4 *)((int)this + 4),9);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 9:
    (**(code **)(*(int *)this + 0x144))(0);
    FUN_004706c0('\0');
    (**(code **)(**(int **)((int)this + 0x90) + 0xa0))();
    uVar2 = FUN_00407350(DAT_004cf694,*(byte **)((int)this + 0x88),*(undefined4 *)((int)this + 4),10
                        );
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 10:
    (**(code **)(**(int **)((int)this + 0x9c) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0xa0) + 0x158))(s_Whoosh_004c5e00,0,0);
    uVar2 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))
                      (s_Thanks_004c5df8,*(undefined4 *)((int)this + 4),0xb);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xb:
    (**(code **)(**(int **)((int)this + 0x9c) + 0xa0))();
    iVar1 = FUN_00403f50(DAT_004cf698);
    if (iVar1 != 3) {
      uVar2 = FUN_00474c80(s_OtterPondScreen_004c53a4);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = FUN_00474c80(s_OtterPondMidScreen_004c54fc);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  default:
    uVar2 = FUN_00476b50(this,param_1);
    return uVar2;
  }
  uVar2 = FUN_00462ac0(*(void **)((int)this + 0x94),*(undefined4 *)((int)this + 4),uVar2);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

