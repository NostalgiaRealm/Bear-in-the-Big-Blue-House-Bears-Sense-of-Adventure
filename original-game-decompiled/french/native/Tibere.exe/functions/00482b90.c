/* Tibere.exe 00482b90 FUN_00482b90 | reconstructed */

uint __thiscall FUN_00482b90(int param_1,byte *param_2,int *param_3,int *param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(void **)(param_1 + 100) != (void *)0x0) {
    uVar1 = FUN_00492940(*(void **)(param_1 + 100),param_2,param_3,param_4);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

