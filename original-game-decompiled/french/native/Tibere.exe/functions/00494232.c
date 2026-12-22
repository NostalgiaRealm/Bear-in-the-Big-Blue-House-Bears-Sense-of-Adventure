/* Tibere.exe 00494232 FUN_00494232 | reconstructed */

void __fastcall FUN_00494232(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x30) = iVar1 + 1U;
    *(char *)(param_1 + 0x34) = (char)iVar1;
    FUN_0049142f((undefined4 *)*param_2,(undefined4 *)(param_1 + 0x34),iVar1 + 1U);
    *param_2 = *param_2 + *(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}

