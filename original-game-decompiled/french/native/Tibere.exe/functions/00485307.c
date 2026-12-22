/* Tibere.exe 00485307 FUN_00485307 | reconstructed */

void __thiscall FUN_00485307(void *this,uint param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_1 + *(int *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) < uVar4) {
    uVar2 = *(int *)this - 1U & uVar4;
    if (uVar2 != 0) {
      uVar4 = uVar4 + (*(int *)this - uVar2);
    }
    iVar3 = 0;
    puVar1 = FUN_0046f980(uVar4 * 0xc,(uint *)s___AV__TSExplicitList_URGN___0_CC_004c61d0,0xfffffffe
                          ,0);
    if (*(int *)((int)this + 4) != 0) {
      param_1 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          if ((void *)(iVar3 + (int)puVar1) != (void *)0x0) {
            FUN_004853f9((void *)(iVar3 + (int)puVar1),
                         (undefined4 *)(*(int *)((int)this + 4) + iVar3));
          }
          FUN_004853c6((void *)(*(int *)((int)this + 4) + iVar3),0);
          param_1 = param_1 + 1;
          iVar3 = iVar3 + 0xc;
        } while (param_1 < *(uint *)((int)this + 8));
      }
      FUN_00470210(*(void **)((int)this + 4),(uint *)"c:\\grizzly\\storm\\h\\stpl.h",0xed);
    }
    *(uint *)((int)this + 0xc) = uVar4;
    *(ushort **)((int)this + 4) = puVar1;
  }
  return;
}

