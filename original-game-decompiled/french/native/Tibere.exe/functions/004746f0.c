/* Tibere.exe 004746f0 FUN_004746f0 | reconstructed */

void __thiscall FUN_004746f0(void *this,int param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  
  if (*(char *)((int)this + 0xa0) == '\0') {
LAB_0047471c:
    bVar1 = false;
  }
  else {
    cVar3 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x10,1);
    if (cVar3 == '\0') goto LAB_0047471c;
    bVar1 = true;
  }
  if (*(char *)((int)this + 0xa0) != '\0') {
    cVar3 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x38,1);
    if (cVar3 != '\0') {
      bVar2 = true;
      goto LAB_00474743;
    }
  }
  bVar2 = false;
LAB_00474743:
  if (bVar1) {
    if (((!bVar2) && (*(int *)((int)this + 0x98) != 0)) && (DAT_004ca888 == '\0')) {
      FUN_0046b1a0(DAT_004caacc,*(int *)((int)this + 0x98));
      *(undefined1 *)((int)this + 0xa1) = 1;
    }
  }
  else if ((bVar2) && (*(char *)((int)this + 0xa1) != '\0')) {
    FUN_0046b3d0(DAT_004caacc,0);
    *(undefined1 *)((int)this + 0xa1) = 0;
    FUN_00467760(this,param_1);
    return;
  }
  FUN_00467760(this,param_1);
  return;
}

