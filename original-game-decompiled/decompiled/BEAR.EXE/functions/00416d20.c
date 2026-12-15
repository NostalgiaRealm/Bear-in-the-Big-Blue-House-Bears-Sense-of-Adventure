/* BEAR.EXE 00416d20 FUN_00416d20 | reconstructed */

undefined4 __thiscall FUN_00416d20(void *this,int *param_1)

{
  undefined4 uVar1;
  
  switch(param_1[4]) {
  case 1:
    goto switchD_00416d34_caseD_1;
  case 2:
    FUN_00462ac0(*(void **)((int)this + 0x8c),*(undefined4 *)((int)this + 4),3);
    uVar1 = (**(code **)(**(int **)((int)this + 0x8c) + 0x15c))(s_Bite1_004c7330);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 3:
    FUN_00462ac0(*(void **)((int)this + 0x8c),*(undefined4 *)((int)this + 4),4);
    uVar1 = (**(code **)(**(int **)((int)this + 0x8c) + 0x15c))(s_Bite2_004c7328);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 4:
    FUN_00462ac0(*(void **)((int)this + 0x8c),0,0);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x15c))(s_Bite3_004c7320);
switchD_00416d34_caseD_1:
    uVar1 = FUN_00474c80(s_OtterPondRockScreen_004c730c);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 5:
    uVar1 = (**(code **)(**(int **)((int)this + 0x94) + 0x158))
                      (s_Music_004c6c74,*(undefined4 *)((int)this + 4),5);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  default:
    uVar1 = FUN_00476b50(this,param_1);
    return uVar1;
  }
}

