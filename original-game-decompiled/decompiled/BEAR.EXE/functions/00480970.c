/* BEAR.EXE 00480970 FUN_00480970 | reconstructed */

void __thiscall FUN_00480970(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)this;
  cVar2 = (**(code **)(iVar1 + 0x30))();
  if (cVar2 == '\0') {
    if (*(char *)((int)this + 0x70) == '\0') goto LAB_004809ce;
    *(undefined1 *)((int)this + 0x70) = 0;
  }
  else {
    if (*(char *)((int)this + 0x70) != '\0') goto LAB_004809ce;
    *(undefined1 *)((int)this + 0x70) = 1;
  }
  if (DAT_004cf7fc != '\0') {
    (**(code **)(iVar1 + 0xa8))();
  }
LAB_004809ce:
  FUN_00469a40(this,param_1);
  return;
}

