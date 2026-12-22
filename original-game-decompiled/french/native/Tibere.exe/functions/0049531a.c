/* Tibere.exe 0049531a FUN_0049531a | reconstructed */

void FUN_0049531a(byte *param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *extraout_EDX;
  undefined1 local_348c [13424];
  undefined4 uStackY_1c;
  
  FUN_0049adb0();
  FUN_004945f6(&stack0xffffffe8,extraout_ECX,*extraout_EDX);
  FUN_00494648((int)local_348c);
  uStackY_1c = 0x49535b;
  uVar1 = FUN_00494b8d(local_348c,(int *)&stack0xffffffe8,param_1,param_2,
                       CONCAT31((int3)((uint)param_3 >> 8),*param_3));
  *extraout_EDX = uVar1;
  FUN_0049536d((int)local_348c);
  return;
}

