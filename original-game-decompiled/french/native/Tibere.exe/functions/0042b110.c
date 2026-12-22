/* Tibere.exe 0042b110 FUN_0042b110 | reconstructed */

void __thiscall FUN_0042b110(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + 0xb8);
  iVar2 = 5;
  do {
    FUN_0045f100((void *)*puVar1,param_1,param_2);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

