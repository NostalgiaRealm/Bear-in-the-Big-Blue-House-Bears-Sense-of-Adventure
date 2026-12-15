/* SMACKW32.DLL 10004c90 FUN_10004c90 | reconstructed */

void __cdecl FUN_10004c90(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x480) + param_2;
  *(uint *)(param_1 + 0x480) = uVar1;
  if (*(uint *)(param_1 + 0x4c0) < uVar1) {
    *(uint *)(param_1 + 0x4c0) = uVar1;
  }
  radmalloc(param_2);
  return;
}

