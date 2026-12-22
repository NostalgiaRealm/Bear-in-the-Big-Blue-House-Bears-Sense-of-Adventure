/* Tibere.exe 0047b510 FUN_0047b510 | reconstructed */

int __thiscall FUN_0047b510(void *param_1,int *param_2)

{
  char cVar1;
  char extraout_AL;
  char extraout_AL_00;
  char extraout_AL_01;
  char extraout_AL_02;
  char extraout_AL_03;
  char extraout_AL_04;
  char extraout_AL_05;
  char extraout_AL_06;
  char extraout_AL_07;
  char extraout_AL_08;
  char extraout_AL_09;
  char extraout_AL_10;
  char extraout_AL_11;
  char extraout_AL_12;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  uint3 extraout_var_03;
  uint3 extraout_var_04;
  uint3 extraout_var_05;
  uint3 extraout_var_06;
  uint3 extraout_var_07;
  uint3 extraout_var_08;
  uint3 extraout_var_09;
  uint3 extraout_var_10;
  uint3 extraout_var_11;
  uint3 extraout_var_12;
  uint3 extraout_var_13;
  uint3 uVar2;
  
  cVar1 = FUN_0047d1a0(param_1,param_2);
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x74))();
    uVar2 = extraout_var_00;
    if (extraout_AL != '\0') {
      (**(code **)(*param_2 + 0x80))();
      uVar2 = extraout_var_01;
      if (extraout_AL_00 != '\0') {
        (**(code **)(*param_2 + 0x80))();
        uVar2 = extraout_var_02;
        if (extraout_AL_01 != '\0') {
          (**(code **)(*param_2 + 0x80))();
          uVar2 = extraout_var_03;
          if (extraout_AL_02 != '\0') {
            (**(code **)(*param_2 + 0x50))();
            uVar2 = extraout_var_04;
            if (extraout_AL_03 != '\0') {
              (**(code **)(*param_2 + 0x50))();
              uVar2 = extraout_var_05;
              if (extraout_AL_04 != '\0') {
                (**(code **)(*param_2 + 0xbc))();
                uVar2 = extraout_var_06;
                if (extraout_AL_05 != '\0') {
                  (**(code **)(*param_2 + 0x80))();
                  uVar2 = extraout_var_07;
                  if (extraout_AL_06 != '\0') {
                    (**(code **)(*param_2 + 0x4c))();
                    uVar2 = extraout_var_08;
                    if (extraout_AL_07 != '\0') {
                      (**(code **)(*param_2 + 0x74))((int)param_1 + 0xc4);
                      uVar2 = extraout_var_09;
                      if (extraout_AL_08 != '\0') {
                        (**(code **)(*param_2 + 0xbc))((int)param_1 + 200);
                        uVar2 = extraout_var_10;
                        if (extraout_AL_09 != '\0') {
                          (**(code **)(*param_2 + 0x74))((int)param_1 + 0xcc);
                          uVar2 = extraout_var_11;
                          if (extraout_AL_10 != '\0') {
                            (**(code **)(*param_2 + 0x80))((int)param_1 + 0xd0);
                            uVar2 = extraout_var_12;
                            if (extraout_AL_11 != '\0') {
                              (**(code **)(*param_2 + 0x80))(&stack0xffffffcb);
                              uVar2 = extraout_var_13;
                              if (extraout_AL_12 != '\0') {
                                return CONCAT31(extraout_var_13,1);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (uint)uVar2 << 8;
}

