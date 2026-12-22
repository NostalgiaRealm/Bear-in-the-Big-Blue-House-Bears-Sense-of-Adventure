/* Tibere.exe 00462f40 FUN_00462f40 | reconstructed */

undefined4 * __thiscall FUN_00462f40(void *this,int param_1)

{
  ushort *puVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_FUN_004ac08c;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    *(int *)((int)this + 4) = iVar2;
    *(int *)((int)this + 8) = iVar2;
    if (0 < iVar2) {
      puVar1 = FUN_0046f980(iVar2 << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0xc) = puVar1;
    }
  }
  iVar2 = 0;
  if (0 < *(int *)((int)this + 4)) {
    do {
      *(undefined4 *)(*(int *)((int)this + 0xc) + iVar2 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)this + 4));
  }
  return this;
}

