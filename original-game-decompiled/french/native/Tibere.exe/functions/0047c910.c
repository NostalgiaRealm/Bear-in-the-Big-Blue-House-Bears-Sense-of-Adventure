/* Tibere.exe 0047c910 FUN_0047c910 | reconstructed */

undefined4 __thiscall FUN_0047c910(void *this,int param_1,int param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  
  if ((*(int *)((int)this + 0x1c) == 0) && (*(char *)((int)this + 100) != '\0')) {
    if ((DAT_004ca888 != '\0') && (cVar1 = (**(code **)(*(int *)this + 0x34))(), cVar1 != '\0')) {
      return 1;
    }
    if ((param_3 != '\0') && (cVar1 = (**(code **)(*(int *)this + 0x30))(), cVar1 == '\0')) {
      return 0;
    }
    uVar2 = FUN_004617c0((void *)(param_1 + 0x1c),&PTR_FUN_004ab310,*(int *)(param_2 + 4),
                         *(int *)(param_2 + 8));
    if ((char)uVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

