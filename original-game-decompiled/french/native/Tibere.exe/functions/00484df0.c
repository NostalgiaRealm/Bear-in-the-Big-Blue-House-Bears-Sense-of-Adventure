/* Tibere.exe 00484df0 FUN_00484df0 | reconstructed */

void __thiscall FUN_00484df0(void *this,uint param_1)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  param_1 = *(int *)((int)this + 8) + param_1;
  if (*(uint *)((int)this + 0xc) < param_1) {
    uVar2 = *(int *)this - 1U & param_1;
    if (uVar2 != 0) {
      param_1 = param_1 + (*(int *)this - uVar2);
    }
    puVar1 = FUN_0046f980(param_1 << 4,(uint *)s___AUtagRECT___004c6180,0xfffffffe,0);
    if (*(int *)((int)this + 4) != 0) {
      uVar2 = 0;
      if (*(int *)((int)this + 8) != 0) {
        iVar4 = 0;
        puVar3 = puVar1;
        do {
          if (puVar3 != (ushort *)0x0) {
            puVar5 = (undefined4 *)(*(int *)((int)this + 4) + iVar4);
            *(undefined4 *)puVar3 = *puVar5;
            *(undefined4 *)(puVar3 + 2) = puVar5[1];
            *(undefined4 *)(puVar3 + 4) = puVar5[2];
            *(undefined4 *)(puVar3 + 6) = puVar5[3];
          }
          uVar2 = uVar2 + 1;
          iVar4 = iVar4 + 0x10;
          puVar3 = puVar3 + 8;
        } while (uVar2 < *(uint *)((int)this + 8));
      }
      FUN_00470210(*(void **)((int)this + 4),(uint *)"c:\\grizzly\\storm\\h\\stpl.h",0xed);
    }
    *(ushort **)((int)this + 4) = puVar1;
    *(uint *)((int)this + 0xc) = param_1;
  }
  return;
}

