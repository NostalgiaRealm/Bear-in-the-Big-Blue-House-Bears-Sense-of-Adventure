/* BEAR.EXE 004892ef FUN_004892ef | reconstructed */

void __thiscall FUN_004892ef(void *this,uint param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  int local_8;
  
  param_1 = *(int *)((int)this + 8) + param_1;
  if (*(uint *)((int)this + 0xc) < param_1) {
    uVar3 = *(int *)this - 1U & param_1;
    if (uVar3 != 0) {
      param_1 = param_1 + (*(int *)this - uVar3);
    }
    puVar1 = FUN_00473000(param_1 * 0x1c,(uint *)s___AU_SOURCE___004cb160,0xfffffffe,0);
    if (*(int *)((int)this + 4) != 0) {
      uVar3 = 0;
      if (*(int *)((int)this + 8) != 0) {
        local_8 = 0;
        puVar2 = puVar1;
        do {
          if (puVar2 != (ushort *)0x0) {
            puVar5 = (undefined4 *)(*(int *)((int)this + 4) + local_8);
            puVar6 = puVar2;
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *(undefined4 *)puVar6 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar6 = puVar6 + 2;
            }
          }
          local_8 = local_8 + 0x1c;
          uVar3 = uVar3 + 1;
          puVar2 = puVar2 + 0xe;
        } while (uVar3 < *(uint *)((int)this + 8));
      }
      FUN_004738ac(*(void **)((int)this + 4),(uint *)"D:\\work\\storm\\h\\stpl.h",0xed);
    }
    *(ushort **)((int)this + 4) = puVar1;
    *(uint *)((int)this + 0xc) = param_1;
  }
  return;
}

