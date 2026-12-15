/* SMACKW32.DLL 1000a0f1 FUN_1000a0f1 | reconstructed */

void __cdecl
FUN_1000a0f1(undefined2 *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int local_40;
  int local_3c;
  
  local_40 = param_6;
  pbVar4 = param_3;
  do {
    local_3c = param_5;
    uVar3 = (uint)*pbVar4 << 8;
    do {
      bVar1 = *param_3;
      param_3 = param_3 + 1;
      bVar2 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      *param_1 = CONCAT11(*(undefined1 *)((uint)CONCAT11(bVar2,bVar1) + param_7),
                          *(undefined1 *)(CONCAT31((int3)(uVar3 >> 8),bVar1) + param_7));
      uVar3 = (uint)CONCAT11(bVar2,(char)(uVar3 >> 8));
      *(undefined2 *)((int)param_1 + param_2) = CONCAT11(bVar2,*(undefined1 *)(uVar3 + param_7));
      param_1 = (undefined2 *)(((int)param_1 + param_2) - (param_2 + -2));
      local_3c = local_3c + -1;
    } while (local_3c != 0);
    pbVar4 = pbVar4 + (param_4 - param_5);
    param_1 = (undefined2 *)((int)param_1 - (param_5 * 2 + param_2 * -2));
    param_3 = pbVar4 + -param_4;
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  return;
}

