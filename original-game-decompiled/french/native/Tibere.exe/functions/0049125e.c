/* Tibere.exe 0049125e FUN_0049125e | reconstructed */

undefined4 __fastcall FUN_0049125e(uint *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = FUN_0048f43e(param_1);
  if (((5 < uVar1) && ((char)*param_1 == '.')) && (*(char *)((int)param_1 + 3) == 'U')) {
    pbVar2 = FUN_0049b200((byte *)(param_1 + 1),&DAT_004b6834);
    if (pbVar2 != (byte *)0x0) {
      FUN_0048f28d((int)param_2,param_1 + 1,param_3);
      pbVar2 = FUN_0049b200(param_2,&DAT_004b6834);
      if (pbVar2 != (byte *)0x0) {
        do {
          *pbVar2 = 0;
          pbVar2 = pbVar2 + -1;
          if (pbVar2 < param_2) {
            return 1;
          }
        } while (*pbVar2 == 0x5f);
        return 1;
      }
    }
  }
  return 0;
}

