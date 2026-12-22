/* Tibere.exe 00404690 FUN_00404690 | reconstructed */

void __thiscall FUN_00404690(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  
  iVar2 = *(int *)((int)this + 0x74) + -1;
  if (-1 < iVar2) {
    piVar5 = (int *)(*(int *)((int)this + 0x7c) + iVar2 * 4);
    do {
      if (*piVar5 == param_1) {
        return;
      }
      iVar2 = iVar2 + -1;
      piVar5 = piVar5 + -1;
    } while (-1 < iVar2);
  }
  iVar2 = *(int *)((int)this + 0x78);
  iVar3 = *(int *)((int)this + 0x74) + 1;
  if (iVar2 < iVar3) {
    if (iVar2 == 0) {
      FUN_00404b40((int)this + 0x70);
      *(undefined4 *)((int)this + 0x74) = 1;
      *(undefined4 *)((int)this + 0x78) = 1;
      puVar4 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0x7c) = puVar4;
    }
    else {
      *(int *)((int)this + 0x78) = iVar2 * 2;
      if (iVar2 * 2 < iVar3) {
        *(int *)((int)this + 0x78) = iVar3;
      }
      pvVar1 = *(void **)((int)this + 0x7c);
      puVar4 = FUN_0046f980(*(int *)((int)this + 0x78) << 2,
                            (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0x7c) = puVar4;
      if ((0 < *(int *)((int)this + 0x74)) && (iVar2 = 0, 0 < *(int *)((int)this + 0x74))) {
        do {
          *(undefined4 *)(*(int *)((int)this + 0x7c) + iVar2 * 4) =
               *(undefined4 *)((int)pvVar1 + iVar2 * 4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)((int)this + 0x74));
      }
      *(int *)((int)this + 0x74) = *(int *)((int)this + 0x74) + 1;
      if (pvVar1 != (void *)0x0) {
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  else {
    *(int *)((int)this + 0x74) = iVar3;
  }
  *(int *)(*(int *)((int)this + 0x7c) + -4 + *(int *)((int)this + 0x74) * 4) = param_1;
  if (param_1 == -1) {
    *(int *)((int)this + 0xb0) = *(int *)((int)this + 0x74) + -1;
  }
  return;
}

