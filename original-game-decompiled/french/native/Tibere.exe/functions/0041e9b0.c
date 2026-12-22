/* Tibere.exe 0041e9b0 FUN_0041e9b0 | reconstructed */

undefined4 __thiscall FUN_0041e9b0(void *this,int *param_1)

{
  undefined3 uVar3;
  undefined3 extraout_var;
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1[4] + -1) {
  case 0:
    uVar3 = (undefined3)((uint)(param_1[4] + -1) >> 8);
    if (*(char *)((int)this + 0x13c) == '\0') {
      FUN_0041e7a0((int)this);
      uVar3 = extraout_var;
    }
    return CONCAT31(uVar3,1);
  case 1:
    uVar2 = FUN_0041e7c0(this,0);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    uVar2 = FUN_0041e7c0(this,1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 3:
    uVar2 = FUN_0041e7c0(this,2);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 4:
    FUN_0041e880((int)this);
    uVar2 = FUN_0041e8b0(this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 5:
    iVar1 = *(int *)((int)this + 0x138) + 1;
    *(int *)((int)this + 0x138) = iVar1;
    if (iVar1 < 3) {
      iVar1 = FUN_00426150(this,5,1);
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  case 6:
    (**(code **)(**(int **)((int)this + 0xa4) + 0x9c))();
    FUN_0047c840(*(void **)((int)this + 0xa4),*(undefined4 *)((int)this + 4),8);
    uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x15c))(s_Right_004c0e48);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 7:
    (**(code **)(*(int *)this + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0xa4) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x94) + 0x15c))(s_NoItem_004c2d18);
    uVar2 = FUN_00406bf0(DAT_004ca724,*(byte **)((int)this + 0xc0),*(undefined4 *)((int)this + 4),9)
    ;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 8:
    (**(code **)(**(int **)((int)this + 0x90) + 0x9c))();
    uVar2 = (**(code **)(**(int **)((int)this + 0x90) + 0x158))
                      (s_MyLight_004c2d10,*(undefined4 *)((int)this + 4),10);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 9:
    break;
  default:
    uVar2 = FUN_00472df0(this,param_1);
    return uVar2;
  }
  iVar1 = FUN_004038a0(DAT_004ca728);
  if (iVar1 != 3) {
    uVar2 = FUN_00471170(s_AtticScreen_004c0418);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar2 = FUN_00471170(s_AtticMidScreen_004c0510);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

