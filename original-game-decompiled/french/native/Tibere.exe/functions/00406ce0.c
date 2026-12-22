/* Tibere.exe 00406ce0 FUN_00406ce0 | reconstructed */

void __thiscall FUN_00406ce0(void *this,byte *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *this_00;
  int iVar3;
  
  uVar1 = DAT_004ca884;
  this_00 = (int *)FUN_00471a60(this,(char *)param_1);
  if (this_00 != (int *)0x0) {
    cVar2 = (**(code **)(*this_00 + 0x1c))(uVar1);
    if (cVar2 != '\0') {
      iVar3 = FUN_0045eba0(this_00,s_Search_004c0a08,'\0');
      if (-1 < iVar3) {
        (**(code **)(*this_00 + 0x154))(s_Search_004c0a08);
        FUN_00403aa0(DAT_004ca728,param_1);
        return;
      }
      (**(code **)(*this_00 + 0xa0))();
      FUN_00403aa0(DAT_004ca728,param_1);
    }
  }
  return;
}

