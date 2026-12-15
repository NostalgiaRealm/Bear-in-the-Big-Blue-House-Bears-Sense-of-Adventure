/* SMACKW32.DLL 10009e50 FUN_10009e50 | reconstructed */

void __cdecl
FUN_10009e50(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,uint param_5,
            int param_6)

{
  uint uVar1;
  
  do {
    uVar1 = param_5 >> 1;
    if (uVar1 != 0) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *param_1 = *param_3;
        param_3 = param_3 + 1;
        param_1 = param_1 + 1;
      }
    }
    for (uVar1 = param_5 & 1; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)param_3;
      param_3 = (undefined2 *)((int)param_3 + 1);
      param_1 = (undefined2 *)((int)param_1 + 1);
    }
    param_1 = (undefined2 *)((int)param_1 + param_2);
    param_3 = (undefined2 *)((int)param_3 + param_4);
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return;
}

