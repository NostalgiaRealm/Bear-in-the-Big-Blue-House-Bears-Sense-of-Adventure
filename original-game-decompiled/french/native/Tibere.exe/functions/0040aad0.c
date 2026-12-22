/* Tibere.exe 0040aad0 FUN_0040aad0 | reconstructed */

void __thiscall FUN_0040aad0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  ushort *puVar4;
  int iVar5;
  
  if (param_1 != 0) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)((int)this + 8);
    iVar5 = iVar1 + param_1;
    if (iVar5 <= iVar2) {
      *(int *)((int)this + 4) = iVar5;
      return;
    }
    if (iVar2 == 0) {
      if ((iVar1 != param_1) || (0 < iVar1)) {
        if (*(void **)((int)this + 0xc) != (void *)0x0) {
          FUN_00470210(*(void **)((int)this + 0xc),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                       0x2af);
          *(undefined4 *)((int)this + 0xc) = 0;
        }
        *(int *)((int)this + 4) = param_1;
        *(int *)((int)this + 8) = param_1;
        if (0 < param_1) {
          puVar4 = FUN_0046f980(param_1 * 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
          *(ushort **)((int)this + 0xc) = puVar4;
          return;
        }
      }
    }
    else {
      *(int *)((int)this + 8) = iVar2 * 2;
      if (iVar2 * 2 < iVar5) {
        *(int *)((int)this + 8) = iVar5;
      }
      pvVar3 = *(void **)((int)this + 0xc);
      puVar4 = FUN_0046f980(*(int *)((int)this + 8) << 2,
                            (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0xc) = puVar4;
      if ((0 < *(int *)((int)this + 4)) && (iVar5 = 0, 0 < *(int *)((int)this + 4))) {
        do {
          *(undefined4 *)(*(int *)((int)this + 0xc) + iVar5 * 4) =
               *(undefined4 *)((int)pvVar3 + iVar5 * 4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)((int)this + 4));
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1;
      if (pvVar3 != (void *)0x0) {
        FUN_00470210(pvVar3,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  return;
}

