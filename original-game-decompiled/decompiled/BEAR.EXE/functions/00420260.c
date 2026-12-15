/* BEAR.EXE 00420260 FUN_00420260 | reconstructed */

undefined4 __thiscall FUN_00420260(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1[4] + -1) {
  case 0:
    iVar1 = CONCAT31((int3)((uint)(param_1[4] + -1) >> 8),*(char *)((int)this + 0x13c));
    if (*(char *)((int)this + 0x13c) == '\0') {
      uVar2 = FUN_00420050((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 1:
    uVar2 = FUN_00420070(this,0);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    uVar2 = FUN_00420070(this,1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 3:
    uVar2 = FUN_00420070(this,2);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 4:
    FUN_00420130((int)this);
    uVar2 = FUN_00420160(this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 5:
    iVar1 = *(int *)((int)this + 0x138) + 1;
    *(int *)((int)this + 0x138) = iVar1;
    if (iVar1 < 3) {
      uVar2 = FUN_00427fc0(this,5,1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 6:
    (**(code **)(**(int **)((int)this + 0xa4) + 0x9c))();
    FUN_00480470(*(void **)((int)this + 0xa4),*(undefined4 *)((int)this + 4),8);
    uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x15c))(s_Right_004c5e50);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 7:
    (**(code **)(*(int *)this + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0xa4) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x94) + 0x15c))(s_NoItem_004c7d0c);
    uVar2 = FUN_00407350(DAT_004cf694,*(byte **)((int)this + 0xc0),*(undefined4 *)((int)this + 4),9)
    ;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 8:
    (**(code **)(**(int **)((int)this + 0x90) + 0x9c))();
    uVar2 = (**(code **)(**(int **)((int)this + 0x90) + 0x158))
                      (s_MyLight_004c7d04,*(undefined4 *)((int)this + 4),10);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 9:
    iVar1 = FUN_00403f50(DAT_004cf698);
    if (iVar1 == 3) {
      uVar2 = FUN_00474c80(s_AtticMidScreen_004c5510);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    iVar1 = FUN_00474c80(s_AtticScreen_004c5418);
    break;
  default:
    uVar2 = FUN_00476b50(this,param_1);
    return uVar2;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

