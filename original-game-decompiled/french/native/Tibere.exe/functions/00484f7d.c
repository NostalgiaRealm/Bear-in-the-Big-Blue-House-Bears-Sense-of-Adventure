/* Tibere.exe 00484f7d FUN_00484f7d | reconstructed */

void __fastcall FUN_00484f7d(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    while (*(int *)(param_1 + 8) != 0) {
      iVar1 = *(int *)(param_1 + 8) + -1;
      *(int *)(param_1 + 8) = iVar1;
      FUN_004853c6((void *)(*(int *)(param_1 + 4) + iVar1 * 0xc),0);
    }
    FUN_00470210(*(void **)(param_1 + 4),(uint *)"c:\\grizzly\\storm\\h\\stpl.h",0x80);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

