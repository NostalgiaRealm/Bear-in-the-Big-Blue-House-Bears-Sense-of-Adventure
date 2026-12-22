/* Tibere.exe 00485178 FUN_00485178 | reconstructed */

void __thiscall FUN_00485178(void *this,uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(uint *)((int)this + 0xc) < param_1 + *(int *)((int)this + 8)) {
    FUN_00484d2a(this,param_1);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    puVar3 = (undefined4 *)(*(int *)((int)this + 8) * 0x1c + *(int *)((int)this + 4));
    if (puVar3 != (undefined4 *)0x0) {
      puVar2 = param_2;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_2 = param_2 + 7;
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  }
  return;
}

