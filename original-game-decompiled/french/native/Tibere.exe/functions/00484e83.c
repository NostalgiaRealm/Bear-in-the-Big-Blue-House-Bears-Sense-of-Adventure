/* Tibere.exe 00484e83 FUN_00484e83 | reconstructed */

void __thiscall FUN_00484e83(void *this,int param_1)

{
  int iVar1;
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
    puVar3 = FUN_0046f980(uVar2 << 3,(uint *)s___AU_FOUNDPARAM___004c6198,0xfffffffe,0);
    if (*(int *)((int)this + 4) != 0) {
      uVar4 = 0;
      puVar5 = puVar3;
      if (*(int *)((int)this + 8) != 0) {
        do {
          if (puVar5 != (ushort *)0x0) {
            iVar1 = *(int *)((int)this + 4);
            *(undefined4 *)puVar5 = *(undefined4 *)(iVar1 + uVar4 * 8);
            *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar1 + 4 + uVar4 * 8);
          }
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 4;
        } while (uVar4 < *(uint *)((int)this + 8));
      }
      FUN_00470210(*(void **)((int)this + 4),(uint *)"c:\\grizzly\\storm\\h\\stpl.h",0xed);
    }
    *(uint *)((int)this + 0xc) = uVar2;
    *(ushort **)((int)this + 4) = puVar3;
  }
  return;
}

