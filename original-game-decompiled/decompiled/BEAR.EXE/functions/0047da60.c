/* BEAR.EXE 0047da60 FUN_0047da60 | reconstructed */

undefined4 __fastcall FUN_0047da60(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[0xb] != 0) {
    FUN_0048b168(param_1[0xb]);
  }
  uVar1 = (**(code **)(*param_1 + 8))();
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

