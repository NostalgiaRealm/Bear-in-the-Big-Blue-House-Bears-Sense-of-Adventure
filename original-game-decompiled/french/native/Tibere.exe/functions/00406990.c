/* Tibere.exe 00406990 FUN_00406990 | reconstructed */

void __thiscall FUN_00406990(void *this,char *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *this_00;
  
  uVar1 = DAT_004ca884;
  this_00 = (int *)FUN_00471a60(this,param_1);
  if ((this_00 != (int *)0x0) && (cVar2 = (**(code **)(*this_00 + 0x1c))(uVar1), cVar2 != '\0')) {
    if (param_1 == (char *)0x0) {
      (**(code **)(*this_00 + 0xa0))();
      return;
    }
    (**(code **)(*this_00 + 0x9c))();
    if (param_1 == (char *)0x1) {
      (**(code **)(*this_00 + 0x154))(s_Search_004c0a08);
      FUN_0045f100(this_00,*(undefined4 *)((int)this + 4),2);
      this_00[0x18] = 0x6ad021;
      return;
    }
    if (param_1 == (char *)0x2) {
      (**(code **)(*this_00 + 0x154))(s_Found_004c0ad8);
      (**(code **)(*this_00 + 0x108))(0);
      FUN_0045f100(this_00,0,0);
      return;
    }
    if (param_1 == (char *)0x3) {
      (**(code **)(*this_00 + 0x154))(s_Found_004c0ad8);
    }
  }
  return;
}

