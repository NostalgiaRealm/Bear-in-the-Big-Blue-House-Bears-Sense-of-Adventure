/* AUTORUN.EXE 004057b0 FUN_004057b0 | reconstructed */

undefined4 __thiscall FUN_004057b0(void *this,ushort param_1,ushort param_2)

{
  int iVar1;
  
  if (*(short *)this != 1) {
    iVar1 = FUN_00405a60(this,param_1,param_2);
    if (iVar1 == 1) {
      if (*(short *)this == 2) {
        FUN_00405cc0(this);
        FUN_00405c60((int)this);
      }
      return 1;
    }
    FUN_00405ce0(this);
  }
  return 0;
}

