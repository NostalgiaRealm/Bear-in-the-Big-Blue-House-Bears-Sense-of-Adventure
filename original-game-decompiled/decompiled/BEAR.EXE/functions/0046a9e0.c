/* BEAR.EXE 0046a9e0 FUN_0046a9e0 | reconstructed */

int __thiscall FUN_0046a9e0(void *this,int *param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  char extraout_AL;
  char extraout_AL_00;
  char extraout_AL_01;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  uint3 uVar4;
  
  cVar3 = FUN_00469ba0(this,param_1);
  uVar4 = extraout_var;
  if (cVar3 != '\0') {
    iVar1 = *param_1;
    pcVar2 = *(code **)(iVar1 + 0x80);
    (*pcVar2)((int)this + 0x70);
    uVar4 = extraout_var_00;
    if (extraout_AL != '\0') {
      (*pcVar2)((int)this + 0x71);
      uVar4 = extraout_var_01;
      if (extraout_AL_00 != '\0') {
        (**(code **)(iVar1 + 0x4c))((int)this + 0x74);
        uVar4 = extraout_var_02;
        if (extraout_AL_01 != '\0') {
          return CONCAT31(extraout_var_02,1);
        }
      }
    }
  }
  return (uint)uVar4 << 8;
}

