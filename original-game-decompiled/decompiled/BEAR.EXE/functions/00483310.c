/* BEAR.EXE 00483310 FUN_00483310 | reconstructed */

undefined4 __cdecl
FUN_00483310(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  if (param_2 <= param_6) {
    if (((param_3 <= param_7) && (param_6 <= param_2 + param_4)) &&
       (param_6 = param_5, param_7 <= param_3 + param_5)) {
      return CONCAT31((int3)((uint)param_5 >> 8),1);
    }
  }
  return param_6 & 0xffffff00;
}

