/* Tibere.exe 00484d2a FUN_00484d2a | reconstructed */

void __thiscall FUN_00484d2a(void *this,uint param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  int local_8;
  
  param_1 = *(int *)((int)this + 8) + param_1;
  if (*(uint *)((int)this + 0xc) < param_1) {
    uVar2 = *(int *)this - 1U & param_1;
    if (uVar2 != 0) {
      param_1 = param_1 + (*(int *)this - uVar2);
    }
    puVar1 = FUN_0046f980(param_1 * 0x1c,(uint *)s___AU_SOURCE___004c6168,0xfffffffe,0);
    if (*(int *)((int)this + 4) != 0) {
      uVar2 = 0;
      if (*(int *)((int)this + 8) != 0) {
        local_8 = 0;
        puVar4 = puVar1;
        do {
          if (puVar4 != (ushort *)0x0) {
            puVar5 = (undefined4 *)(*(int *)((int)this + 4) + local_8);
            puVar6 = puVar4;
            for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)puVar6 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar6 = puVar6 + 2;
            }
          }
          local_8 = local_8 + 0x1c;
          uVar2 = uVar2 + 1;
          puVar4 = puVar4 + 0xe;
        } while (uVar2 < *(uint *)((int)this + 8));
      }
      FUN_00470210(*(void **)((int)this + 4),(uint *)"c:\\grizzly\\storm\\h\\stpl.h",0xed);
    }
    *(ushort **)((int)this + 4) = puVar1;
    *(uint *)((int)this + 0xc) = param_1;
  }
  return;
}

