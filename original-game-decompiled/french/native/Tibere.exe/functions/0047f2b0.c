/* Tibere.exe 0047f2b0 FUN_0047f2b0 | reconstructed */

uint __cdecl
FUN_0047f2b0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
            int param_7)

{
  if (param_2 <= (int)param_6) {
    if (((param_3 <= param_7) && ((int)param_6 <= param_4 + param_2)) &&
       (param_6 = param_5 + param_3, param_7 <= (int)param_6)) {
      return CONCAT31((int3)(param_6 >> 8),1);
    }
  }
  return param_6 & 0xffffff00;
}

