/* BEAR.EXE 0048904f FUN_0048904f | reconstructed */

void __fastcall FUN_0048904f(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    while (*(int *)(param_1 + 8) != 0) {
      iVar1 = *(int *)(param_1 + 8) + -1;
      *(int *)(param_1 + 8) = iVar1;
      FUN_0048913f((void *)(*(int *)(param_1 + 4) + iVar1 * 0xc),0);
    }
    FUN_004738ac(*(void **)(param_1 + 4),(uint *)"D:\\work\\storm\\h\\stpl.h",0x80);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

