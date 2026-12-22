/* Tibere.exe 00463aa0 FUN_00463aa0 | reconstructed */

void __cdecl
FUN_00463aa0(uint *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
            int *param_7,undefined1 *param_8,char param_9)

{
  if (param_5 <= param_6) {
    FUN_004639c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  *param_7 = (param_5 - *param_7) + param_6;
  FUN_004639c0(param_1,param_2,param_3,param_4,param_6,param_5,param_7,param_8,param_9);
  *param_7 = (param_5 - *param_7) + param_6;
  return;
}

