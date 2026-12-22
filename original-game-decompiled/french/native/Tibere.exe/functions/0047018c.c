/* Tibere.exe 0047018c FUN_0047018c | reconstructed */

undefined4 __fastcall FUN_0047018c(int param_1,int param_2,uint *param_3,uint param_4)

{
  DWORD DVar1;
  
  if (param_1 == 0) {
    if (param_2 == 0) {
      return 0;
    }
    DVar1 = 0x85100081;
  }
  else if (*(short *)(param_1 + -2) == 0x6f6d) {
    if ((*(byte *)(param_1 + -5) & 2) == 0) {
      if ((((*(byte *)(param_1 + -5) & 1) != 0) &&
          (*(short *)(((uint)*(ushort *)(param_1 + -8) - (uint)*(byte *)(param_1 + -6)) + -10 +
                     param_1) != 0x12b1)) && (param_2 != 0)) {
        FUN_00470161(0x8510007b,param_3,param_4);
      }
      return 1;
    }
    if (param_2 == 0) {
      return 0;
    }
    DVar1 = 0x8510007a;
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    DVar1 = 0x8510007c;
  }
  FUN_00470161(DVar1,param_3,param_4);
  return 0;
}

