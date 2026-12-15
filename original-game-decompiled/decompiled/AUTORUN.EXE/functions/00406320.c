/* AUTORUN.EXE 00406320 FUN_00406320 | reconstructed */

undefined4 __thiscall FUN_00406320(void *this,ushort param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 local_4;
  
  if (*(int *)((int)this + 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ushort)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2);
  }
  uVar5 = 0;
  local_4 = 0;
  uVar2 = 0;
  if (uVar4 != 0) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00405800(*(void **)(iVar3 + *(int *)((int)this + 4)),param_1,param_2);
      if (iVar1 == 1) {
        *(ushort *)((int)this + 0x16) = uVar5;
        local_4 = 1;
      }
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 4;
      uVar2 = local_4;
    } while (uVar5 < uVar4);
  }
  return uVar2;
}

