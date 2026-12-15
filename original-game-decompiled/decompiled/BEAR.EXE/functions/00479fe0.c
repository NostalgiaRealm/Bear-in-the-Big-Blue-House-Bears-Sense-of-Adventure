/* BEAR.EXE 00479fe0 FUN_00479fe0 | reconstructed */

void __thiscall FUN_00479fe0(void *this,char param_1,int param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  
  if (param_1 != '\0') {
    FUN_00479ed0(this,1);
    uVar1 = (uint)*(ushort *)((int)this + 8);
    while (uVar1 = uVar1 - 1, param_2 < (int)uVar1) {
      puVar2 = (undefined1 *)(*(int *)((int)this + 4) + uVar1);
      *puVar2 = puVar2[-1];
    }
    *(char *)(*(int *)((int)this + 4) + param_2) = param_1;
  }
  return;
}

