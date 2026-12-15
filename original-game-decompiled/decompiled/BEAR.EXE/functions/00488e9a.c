/* BEAR.EXE 00488e9a FUN_00488e9a | reconstructed */

void __thiscall FUN_00488e9a(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar2 = param_1;
  uVar1 = *(uint *)((int)this + 8);
  if (uVar1 < param_1) {
    FUN_00488f11(this,param_1 - uVar1);
    uVar1 = *(uint *)((int)this + 8);
    if (uVar1 < param_1) {
      iVar4 = uVar1 * 0xc;
      param_1 = param_1 - uVar1;
      do {
        puVar3 = (undefined4 *)(*(int *)((int)this + 4) + iVar4);
        if (puVar3 != (undefined4 *)0x0) {
          FUN_00488fee(puVar3);
        }
        iVar4 = iVar4 + 0xc;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
    }
  }
  else if (param_1 < uVar1) {
    iVar4 = param_1 * 0xc;
    do {
      FUN_0048913f((void *)(*(int *)((int)this + 4) + iVar4),0);
      param_1 = param_1 + 1;
      iVar4 = iVar4 + 0xc;
    } while (param_1 < *(uint *)((int)this + 8));
  }
  *(uint *)((int)this + 8) = uVar2;
  return;
}

