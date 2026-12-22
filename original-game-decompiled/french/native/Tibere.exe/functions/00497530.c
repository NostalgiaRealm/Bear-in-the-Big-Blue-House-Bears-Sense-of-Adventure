/* Tibere.exe 00497530 FUN_00497530 | reconstructed */

bool __thiscall FUN_00497530(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  
  pbVar2 = *(byte **)(param_1 + 0x14);
  if ((((pbVar2 != (byte *)0x0) && (-1 < param_3)) && (-1 < param_4)) &&
     ((param_3 <= *(int *)(param_1 + 8) && (param_4 <= *(int *)(param_1 + 0xc))))) {
    while (param_4 != 0) {
      if ((*pbVar2 == 0) && (pbVar2[1] == 0)) {
        param_4 = param_4 + -1;
      }
      pbVar2 = pbVar2 + 2;
    }
    bVar3 = true;
    while (param_3 != 0) {
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      param_3 = param_3 - (uint)bVar1;
      if ((bVar1 != 0) && (param_3 < 1)) {
        return bVar3;
      }
      bVar3 = bVar3 == false;
    }
  }
  return false;
}

