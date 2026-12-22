/* Tibere.exe 00415b50 FUN_00415b50 | reconstructed */

undefined4 __thiscall FUN_00415b50(void *this,int *param_1)

{
  undefined4 uVar1;
  
  switch(param_1[4]) {
  case 1:
    goto switchD_00415b64_caseD_1;
  case 2:
    FUN_0045f100(*(void **)((int)this + 0x8c),*(undefined4 *)((int)this + 4),3);
    uVar1 = (**(code **)(**(int **)((int)this + 0x8c) + 0x15c))(s_Bite1_004c2320);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 3:
    FUN_0045f100(*(void **)((int)this + 0x8c),*(undefined4 *)((int)this + 4),4);
    uVar1 = (**(code **)(**(int **)((int)this + 0x8c) + 0x15c))(s_Bite2_004c2318);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 4:
    FUN_0045f100(*(void **)((int)this + 0x8c),0,0);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x15c))(s_Bite3_004c2310);
switchD_00415b64_caseD_1:
    uVar1 = FUN_00471170(s_OtterPondRockScreen_004c22fc);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 5:
    uVar1 = (**(code **)(**(int **)((int)this + 0x94) + 0x158))
                      (s_Music_004c1c64,*(undefined4 *)((int)this + 4),5);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  default:
    uVar1 = FUN_00472df0(this,param_1);
    return uVar1;
  }
}

