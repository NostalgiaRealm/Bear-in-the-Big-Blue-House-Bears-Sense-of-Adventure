/* BEAR.EXE 00480540 FUN_00480540 | reconstructed */

undefined4 __thiscall FUN_00480540(void *this,int param_1,int param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  
  if ((*(int *)((int)this + 0x1c) == 0) && (*(char *)((int)this + 100) != '\0')) {
    if ((DAT_004cf7fc != '\0') && (cVar1 = (**(code **)(*(int *)this + 0x34))(), cVar1 != '\0')) {
      return 1;
    }
    if ((param_3 != '\0') && (cVar1 = (**(code **)(*(int *)this + 0x30))(), cVar1 == '\0')) {
      return 0;
    }
    uVar2 = FUN_00465390((void *)(param_1 + 0x1c),&PTR_FUN_004b1000,*(int *)(param_2 + 4),
                         *(int *)(param_2 + 8));
    if ((char)uVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

