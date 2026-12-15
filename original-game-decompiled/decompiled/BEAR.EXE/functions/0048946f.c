/* BEAR.EXE 0048946f FUN_0048946f | reconstructed */

void __thiscall FUN_0048946f(void *this,int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  
  uVar2 = *(int *)((int)this + 8) + param_1;
  if (*(uint *)((int)this + 0xc) < uVar2) {
    uVar4 = *(int *)this - 1U & uVar2;
    if (uVar4 != 0) {
      uVar2 = uVar2 + (*(int *)this - uVar4);
    }
    puVar3 = FUN_00473000(uVar2 << 3,(uint *)s___AU_FOUNDPARAM___004cb190,0xfffffffe,0);
    if (*(int *)((int)this + 4) != 0) {
      uVar4 = 0;
      puVar5 = puVar3;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar4 * 8);
          if (puVar5 != (ushort *)0x0) {
            *(undefined4 *)puVar5 = *puVar1;
            *(undefined4 *)(puVar5 + 2) = puVar1[1];
          }
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 4;
        } while (uVar4 < *(uint *)((int)this + 8));
      }
      FUN_004738ac(*(void **)((int)this + 4),(uint *)"D:\\work\\storm\\h\\stpl.h",0xed);
    }
    *(uint *)((int)this + 0xc) = uVar2;
    *(ushort **)((int)this + 4) = puVar3;
  }
  return;
}

