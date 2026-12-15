/* BEAR.EXE 00489197 FUN_00489197 | reconstructed */

void __fastcall FUN_00489197(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    iVar2 = *(int *)(param_1 + 8);
    while (iVar2 != 0) {
      piVar1 = (int *)(param_1 + 8);
      *piVar1 = *piVar1 + -1;
      iVar2 = *piVar1;
    }
    FUN_004738ac(*(void **)(param_1 + 4),(uint *)"D:\\work\\storm\\h\\stpl.h",0x80);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

