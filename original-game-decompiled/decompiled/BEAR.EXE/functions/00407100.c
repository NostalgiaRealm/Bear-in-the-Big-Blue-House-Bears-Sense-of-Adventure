/* BEAR.EXE 00407100 FUN_00407100 | reconstructed */

void __thiscall FUN_00407100(void *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int *this_00;
  
  uVar2 = DAT_004cf7f8;
  this_00 = (int *)FUN_00475520(this,param_1);
  if (this_00 != (int *)0x0) {
    cVar3 = (**(code **)(*this_00 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      this_00 = (int *)0x0;
    }
    if (this_00 != (int *)0x0) {
      iVar1 = *this_00;
      if (param_1 == (char *)0x0) {
        (**(code **)(iVar1 + 0xa0))();
      }
      else {
        (**(code **)(iVar1 + 0x9c))();
      }
      if (param_1 == (char *)0x1) {
        (**(code **)(iVar1 + 0x154))(s_Search_004c5a10);
        FUN_00462ac0(this_00,*(undefined4 *)((int)this + 4),2);
        this_00[0x18] = 0x6ad021;
        return;
      }
      if (param_1 == (char *)0x2) {
        (**(code **)(iVar1 + 0x154))(s_Found_004c5ae0);
        (**(code **)(iVar1 + 0x108))(0);
        FUN_00462ac0(this_00,0,0);
        return;
      }
      if (param_1 == (char *)0x3) {
        (**(code **)(iVar1 + 0x154))(s_Found_004c5ae0);
      }
    }
  }
  return;
}

