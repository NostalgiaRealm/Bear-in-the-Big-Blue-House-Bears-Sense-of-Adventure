/* AUTORUN.EXE 00401b00 FUN_00401b00 | reconstructed */

undefined4 __thiscall
FUN_00401b00(void *this,HWND param_1,undefined4 param_2,int param_3,uint param_4)

{
  void *this_00;
  undefined4 uVar1;
  
  if (param_3 != 0x1b) {
    if (param_3 != 0x73) {
      this_00 = (void *)FUN_00402770((int)this);
      uVar1 = FUN_004063d0(this_00,param_3);
      return uVar1;
    }
    if ((param_4 >> 0x10 & 0x2000) != 0x2000) {
      return 1;
    }
  }
  FUN_00401bb0(param_1);
  return 0;
}

