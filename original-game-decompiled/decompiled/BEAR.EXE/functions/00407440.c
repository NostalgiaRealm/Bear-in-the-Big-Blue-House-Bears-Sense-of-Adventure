/* BEAR.EXE 00407440 FUN_00407440 | reconstructed */

void __thiscall FUN_00407440(void *this,byte *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *this_00;
  int iVar3;
  
  uVar1 = DAT_004cf7f8;
  this_00 = (int *)FUN_00475520(this,(char *)param_1);
  if (this_00 != (int *)0x0) {
    cVar2 = (**(code **)(*this_00 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      this_00 = (int *)0x0;
    }
    if (this_00 != (int *)0x0) {
      iVar3 = FUN_00461e50(this_00,s_Search_004c5a10,'\0');
      if (-1 < iVar3) {
        (**(code **)(*this_00 + 0x154))(s_Search_004c5a10);
        FUN_00404150(DAT_004cf698,param_1);
        return;
      }
      (**(code **)(*this_00 + 0xa0))();
      FUN_00404150(DAT_004cf698,param_1);
    }
  }
  return;
}

