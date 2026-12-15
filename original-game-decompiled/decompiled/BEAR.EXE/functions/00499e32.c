/* BEAR.EXE 00499e32 FUN_00499e32 | reconstructed */

void FUN_00499e32(byte *param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *extraout_EDX;
  undefined1 local_348c [13424];
  undefined4 uStackY_1c;
  
  FUN_0049f7e0();
  FUN_004990fd(&stack0xffffffe8,extraout_ECX,*extraout_EDX);
  FUN_0049914f((int)local_348c);
  uStackY_1c = 0x499e73;
  uVar1 = FUN_00499695(local_348c,(int *)&stack0xffffffe8,param_1,param_2,
                       CONCAT31((int3)((uint)param_3 >> 8),*param_3));
  *extraout_EDX = uVar1;
  FUN_00499e85((int)local_348c);
  return;
}

