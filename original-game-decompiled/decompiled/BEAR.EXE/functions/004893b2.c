/* BEAR.EXE 004893b2 FUN_004893b2 | reconstructed */

void __thiscall FUN_004893b2(void *this,uint param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  param_1 = *(int *)((int)this + 8) + param_1;
  if (*(uint *)((int)this + 0xc) < param_1) {
    uVar3 = *(int *)this - 1U & param_1;
    if (uVar3 != 0) {
      param_1 = param_1 + (*(int *)this - uVar3);
    }
    puVar1 = FUN_00473000(param_1 << 4,(uint *)s___AUtagRECT___004cb178,0xfffffffe,0);
    if (*(int *)((int)this + 4) != 0) {
      uVar3 = 0;
      if (*(int *)((int)this + 8) != 0) {
        iVar4 = 0;
        puVar2 = puVar1;
        do {
          puVar5 = (undefined4 *)(*(int *)((int)this + 4) + iVar4);
          if (puVar2 != (ushort *)0x0) {
            *(undefined4 *)puVar2 = *puVar5;
            *(undefined4 *)(puVar2 + 2) = puVar5[1];
            *(undefined4 *)(puVar2 + 4) = puVar5[2];
            *(undefined4 *)(puVar2 + 6) = puVar5[3];
          }
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + 0x10;
          puVar2 = puVar2 + 8;
        } while (uVar3 < *(uint *)((int)this + 8));
      }
      FUN_004738ac(*(void **)((int)this + 4),(uint *)"D:\\work\\storm\\h\\stpl.h",0xed);
    }
    *(ushort **)((int)this + 4) = puVar1;
    *(uint *)((int)this + 0xc) = param_1;
  }
  return;
}

