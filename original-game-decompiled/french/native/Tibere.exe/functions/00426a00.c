/* Tibere.exe 00426a00 FUN_00426a00 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x00426a58) */

undefined4 __thiscall FUN_00426a00(void *this,int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = FUN_0046dc70();
  if (*(int *)((int)this + 400) == 0 && *(int *)((int)this + 0x194) == 0) {
    *(longlong *)((int)this + 400) = lVar3;
  }
  uVar2 = lVar3 - *(longlong *)((int)this + 400);
  *(longlong *)((int)this + 400) = lVar3;
  uVar1 = *(uint *)((int)this + param_1 * 4 + 0x19c);
  if ((ulonglong)(longlong)(int)uVar1 < uVar2) {
    lVar3 = uVar2 - (longlong)(int)uVar1;
  }
  else {
    lVar3 = CONCAT44((((int)uVar1 >> 0x1f) - (int)(uVar2 >> 0x20)) - (uint)(uVar1 < (uint)uVar2),
                     uVar1 - (uint)uVar2);
  }
  if (((int)((ulonglong)lVar3 >> 0x20) == 0) && ((uint)lVar3 < 0xfa)) {
    return 1;
  }
  return 0;
}

