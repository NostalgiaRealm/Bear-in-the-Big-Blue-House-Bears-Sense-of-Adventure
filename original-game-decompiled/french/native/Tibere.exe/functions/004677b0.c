/* Tibere.exe 004677b0 FUN_004677b0 | reconstructed */

int __thiscall FUN_004677b0(void *this,int *param_1)

{
  char cVar1;
  char extraout_AL;
  char extraout_AL_00;
  char extraout_AL_01;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  uint3 uVar2;
  
  cVar1 = FUN_00466ab0(this,param_1);
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x80))((int)this + 0x70);
    uVar2 = extraout_var_00;
    if (extraout_AL != '\0') {
      (**(code **)(*param_1 + 0x80))((int)this + 0x71);
      uVar2 = extraout_var_01;
      if (extraout_AL_00 != '\0') {
        (**(code **)(*param_1 + 0x4c))((int)this + 0x74);
        uVar2 = extraout_var_02;
        if (extraout_AL_01 != '\0') {
          return CONCAT31(extraout_var_02,1);
        }
      }
    }
  }
  return (uint)uVar2 << 8;
}

