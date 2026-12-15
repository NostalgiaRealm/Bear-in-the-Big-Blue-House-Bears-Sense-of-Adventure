/* BEAR.EXE 0047f0c0 FUN_0047f0c0 | reconstructed */

int __thiscall FUN_0047f0c0(void *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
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
  uint3 uVar4;
  undefined3 unaff_ESI;
  undefined4 uStack_2c;
  code *pcStack_4;
  
  cVar3 = FUN_00480dc0(param_1,param_2);
  uVar4 = extraout_var;
  if (cVar3 != '\0') {
    iVar1 = *param_2;
    pcVar2 = *(code **)(iVar1 + 0x74);
    (*pcVar2)();
    uVar4 = extraout_var_00;
    if (extraout_AL != '\0') {
      (**(code **)(iVar1 + 0x80))();
      uVar4 = extraout_var_01;
      if (extraout_AL_00 != '\0') {
        (*pcStack_4)();
        uVar4 = extraout_var_02;
        if (extraout_AL_01 != '\0') {
          (*pcVar2)();
          uVar4 = extraout_var_03;
          if (extraout_AL_02 != '\0') {
            (**(code **)(iVar1 + 0x50))();
            uVar4 = extraout_var_04;
            if (extraout_AL_03 != '\0') {
              (**(code **)(iVar1 + 0x50))();
              uVar4 = extraout_var_05;
              if (extraout_AL_04 != '\0') {
                (**(code **)(iVar1 + 0xbc))();
                uVar4 = extraout_var_06;
                if (extraout_AL_05 != '\0') {
                  (*(code *)CONCAT13(1,unaff_ESI))();
                  uVar4 = extraout_var_07;
                  if (extraout_AL_06 != '\0') {
                    uStack_2c = (code *)CONCAT13(1,(int3)param_1 + 0xc2);
                    (**(code **)(iVar1 + 0x4c))((int)param_1 + 0xb0);
                    uVar4 = extraout_var_08;
                    if (extraout_AL_07 != '\0') {
                      (*uStack_2c)((int)param_1 + 0xc4);
                      uVar4 = extraout_var_09;
                      if (extraout_AL_08 != '\0') {
                        (*uStack_2c)((int)param_1 + 200);
                        uVar4 = extraout_var_10;
                        if (extraout_AL_09 != '\0') {
                          (*uStack_2c)((int)param_1 + 0xcc);
                          uVar4 = extraout_var_11;
                          if (extraout_AL_10 != '\0') {
                            (*uStack_2c)((int)param_1 + 0xd0);
                            uVar4 = extraout_var_12;
                            if (extraout_AL_11 != '\0') {
                              (*uStack_2c)(&stack0xffffffc3);
                              uVar4 = extraout_var_13;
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
  return (uint)uVar4 << 8;
}

