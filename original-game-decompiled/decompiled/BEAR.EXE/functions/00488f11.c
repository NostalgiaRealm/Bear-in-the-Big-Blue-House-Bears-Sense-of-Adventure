/* BEAR.EXE 00488f11 FUN_00488f11 | reconstructed */

void __thiscall FUN_00488f11(void *this,uint param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 + *(int *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) < uVar3) {
    uVar2 = *(int *)this - 1U & uVar3;
    if (uVar2 != 0) {
      uVar3 = uVar3 + (*(int *)this - uVar2);
    }
    iVar4 = 0;
    puVar1 = FUN_00473000(uVar3 * 0xc,(uint *)s___AV__TSExplicitList_URGN___0_CC_004cb110,0xfffffffe
                          ,0);
    if (*(int *)((int)this + 4) != 0) {
      param_1 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          if ((void *)((int)puVar1 + iVar4) != (void *)0x0) {
            FUN_00488fb2((void *)((int)puVar1 + iVar4),
                         (undefined4 *)(*(int *)((int)this + 4) + iVar4));
          }
          FUN_0048913f((void *)(*(int *)((int)this + 4) + iVar4),0);
          param_1 = param_1 + 1;
          iVar4 = iVar4 + 0xc;
        } while (param_1 < *(uint *)((int)this + 8));
      }
      FUN_004738ac(*(void **)((int)this + 4),(uint *)"D:\\work\\storm\\h\\stpl.h",0xed);
    }
    *(uint *)((int)this + 0xc) = uVar3;
    *(ushort **)((int)this + 4) = puVar1;
  }
  return;
}

