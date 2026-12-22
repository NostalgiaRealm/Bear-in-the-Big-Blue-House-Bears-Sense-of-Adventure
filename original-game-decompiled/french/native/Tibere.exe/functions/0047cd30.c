/* Tibere.exe 0047cd30 FUN_0047cd30 | reconstructed */

void __thiscall FUN_0047cd30(void *this,int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0x30))();
  if (cVar1 == '\0') {
    if ((*(char *)((int)this + 0x70) != '\0') &&
       (*(undefined1 *)((int)this + 0x70) = 0, DAT_004ca888 != '\0')) {
      (**(code **)(*(int *)this + 0xa8))();
    }
  }
  else if ((*(char *)((int)this + 0x70) == '\0') &&
          (*(undefined1 *)((int)this + 0x70) = 1, DAT_004ca888 != '\0')) {
    (**(code **)(*(int *)this + 0xa8))();
    FUN_00466940(this,param_1);
    return;
  }
  FUN_00466940(this,param_1);
  return;
}

