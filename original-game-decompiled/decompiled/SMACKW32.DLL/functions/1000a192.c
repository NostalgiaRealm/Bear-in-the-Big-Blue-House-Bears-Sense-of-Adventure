/* SMACKW32.DLL 1000a192 FUN_1000a192 | reconstructed */

void __cdecl
FUN_1000a192(undefined4 *param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
            int param_7)

{
  uint uVar1;
  uint uVar2;
  int local_40;
  
  local_40 = param_6;
  uVar2 = param_5 >> 2;
  do {
    for (; uVar1 = param_5 & 3, uVar2 != 0; uVar2 = uVar2 - 1) {
      uVar1 = *param_3;
      param_3 = param_3 + 1;
      *param_1 = CONCAT22(*(undefined2 *)(param_7 + (uVar1 >> 8 & 0xff) * 2),
                          *(undefined2 *)(param_7 + (uVar1 & 0xff) * 2));
      param_1[1] = CONCAT22(*(undefined2 *)(param_7 + (uVar1 >> 0x18) * 2),
                            *(undefined2 *)(param_7 + (uVar1 >> 0x10 & 0xff) * 2));
      param_1 = param_1 + 2;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      uVar2 = *param_3;
      param_3 = (uint *)((int)param_3 + 1);
      *(undefined2 *)param_1 = *(undefined2 *)(param_7 + (uint)(byte)uVar2 * 2);
      param_1 = (undefined4 *)((int)param_1 + 2);
    }
    param_1 = (undefined4 *)((int)param_1 + param_2);
    param_3 = (uint *)((int)param_3 + param_4);
    local_40 = local_40 + -1;
    uVar2 = param_5 >> 2;
  } while (local_40 != 0);
  return;
}

