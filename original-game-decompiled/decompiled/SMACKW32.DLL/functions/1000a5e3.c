/* SMACKW32.DLL 1000a5e3 FUN_1000a5e3 | reconstructed */

void __cdecl
FUN_1000a5e3(uint *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,int param_7
            )

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  int local_40;
  int local_3c;
  
  local_40 = param_6;
  pbVar5 = param_3;
  do {
    local_3c = param_5;
    uVar4 = (uint)*pbVar5 << 8;
    do {
      bVar1 = *param_3;
      param_3 = param_3 + 1;
      uVar3 = *(ushort *)(param_7 + CONCAT31((int3)(uVar4 >> 8),bVar1) * 2);
      bVar2 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      *param_1 = (uint)uVar3 |
                 CONCAT22(uVar3,*(undefined2 *)(param_7 + (uint)CONCAT11(bVar2,bVar1) * 2)) << 0x10;
      uVar3 = *(ushort *)(param_7 + (uint)CONCAT11(bVar2,(char)(uVar4 >> 8)) * 2);
      uVar4 = (uint)CONCAT11(bVar2,bVar2);
      *(uint *)((int)param_1 + param_2) =
           (uint)uVar3 | CONCAT22(uVar3,*(undefined2 *)(param_7 + uVar4 * 2)) << 0x10;
      param_1 = (uint *)(((int)param_1 + param_2) - (param_2 + -4));
      local_3c = local_3c + -1;
    } while (local_3c != 0);
    pbVar5 = pbVar5 + (param_4 - param_5);
    param_1 = (uint *)((int)param_1 - (param_5 * 4 + param_2 * -2));
    param_3 = pbVar5 + -param_4;
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  return;
}

