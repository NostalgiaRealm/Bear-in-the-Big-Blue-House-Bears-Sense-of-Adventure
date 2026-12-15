/* BEAR.EXE 0047b380 thunk_FUN_0047b340 | reconstructed */

void __fastcall thunk_FUN_0047b340(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0x400;
  do {
    puVar1 = (undefined4 *)*param_1;
    *param_1 = 0;
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)puVar2[5];
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
    }
    param_1 = param_1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

