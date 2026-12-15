/* BEAR.EXE 00401c70 FUN_00401c70 | reconstructed */

undefined4 __fastcall FUN_00401c70(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int *this;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  pcVar1 = *(code **)(*param_1 + 0x1c);
  cVar3 = (*pcVar1)(DAT_004cf670);
  if (cVar3 == '\0') {
    cVar3 = (*pcVar1)(DAT_004cf680);
    if (cVar3 != '\0') {
      uVar5 = 0x26ae;
    }
  }
  else {
    uVar5 = 0x26ac;
  }
  uVar2 = DAT_004cf7f8;
  this = (int *)FUN_00475520(param_1,s_DEFAULT_004c5458);
  if (this != (int *)0x0) {
    cVar3 = (**(code **)(*this + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      this = (int *)0x0;
    }
    if (this != (int *)0x0) {
      iVar4 = FUN_00461e50(this,s_MUSIC_004c5450,'\0');
      if (-1 < iVar4) {
        uVar5 = *(undefined4 *)(this[0x2c] + 8 + iVar4 * 0x44);
      }
    }
  }
  return uVar5;
}

