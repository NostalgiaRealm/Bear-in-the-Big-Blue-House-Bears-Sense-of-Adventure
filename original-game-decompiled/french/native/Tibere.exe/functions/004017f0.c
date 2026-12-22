/* Tibere.exe 004017f0 FUN_004017f0 | reconstructed */

undefined4 __fastcall FUN_004017f0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *this;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  cVar2 = (**(code **)(*param_1 + 0x1c))(DAT_004ca700);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_1 + 0x1c))(DAT_004ca710);
    if (cVar2 != '\0') {
      uVar4 = 0x26ae;
    }
  }
  else {
    uVar4 = 0x26ac;
  }
  uVar1 = DAT_004ca884;
  this = (int *)FUN_00471a60(param_1,s_DEFAULT_004c0458);
  if (this != (int *)0x0) {
    cVar2 = (**(code **)(*this + 0x1c))(uVar1);
    if (cVar2 != '\0') {
      iVar3 = FUN_0045eba0(this,s_MUSIC_004c0450,'\0');
      if (-1 < iVar3) {
        return *(undefined4 *)(this[0x2c] + 8 + iVar3 * 0x44);
      }
    }
  }
  return uVar4;
}

