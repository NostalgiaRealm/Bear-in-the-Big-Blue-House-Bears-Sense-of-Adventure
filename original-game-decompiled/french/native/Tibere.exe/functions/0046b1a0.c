/* Tibere.exe 0046b1a0 FUN_0046b1a0 | reconstructed */

undefined4 __thiscall FUN_0046b1a0(void *this,int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  
  iVar4 = *(int *)((int)this + 0x1860) + 1;
  *(int *)((int)this + 0x1860) = iVar4;
  if (iVar4 == 0) {
    *(undefined4 *)((int)this + 0x1860) = 1;
  }
  uVar2 = *(undefined4 *)((int)this + 0x183c);
  FUN_0040aad0((void *)((int)this + 0x1840),1);
  *(undefined4 *)(*(int *)((int)this + 0x184c) + -4 + *(int *)((int)this + 0x1844) * 4) = uVar2;
  iVar4 = *(int *)((int)this + 0x187c);
  uVar1 = *(undefined1 *)(*(int *)((int)this + 0x1838) + 0x10);
  iVar5 = *(int *)((int)this + 0x1878) + 1;
  if (iVar4 < iVar5) {
    if (iVar4 == 0) {
      FUN_0046f2c0((void *)((int)this + 0x1874),1);
    }
    else {
      *(int *)((int)this + 0x187c) = iVar4 * 2;
      if (iVar4 * 2 < iVar5) {
        *(int *)((int)this + 0x187c) = iVar5;
      }
      pvVar3 = *(void **)((int)this + 0x1880);
      puVar6 = FUN_0046f980(*(uint *)((int)this + 0x187c),
                            (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0x1880) = puVar6;
      if ((0 < *(int *)((int)this + 0x1878)) && (iVar4 = 0, 0 < *(int *)((int)this + 0x1878))) {
        do {
          *(undefined1 *)(*(int *)((int)this + 0x1880) + iVar4) =
               *(undefined1 *)(iVar4 + (int)pvVar3);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)((int)this + 0x1878));
      }
      *(int *)((int)this + 0x1878) = *(int *)((int)this + 0x1878) + 1;
      if (pvVar3 != (void *)0x0) {
        FUN_00470210(pvVar3,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  else {
    *(int *)((int)this + 0x1878) = iVar5;
  }
  *(undefined1 *)(*(int *)((int)this + 0x1880) + -1 + *(int *)((int)this + 0x1878)) = uVar1;
  iVar4 = *(int *)((int)this + 0x186c);
  uVar1 = *(undefined1 *)(*(int *)((int)this + 0x1838) + 0x11);
  iVar5 = *(int *)((int)this + 0x1868) + 1;
  if (iVar4 < iVar5) {
    if (iVar4 == 0) {
      FUN_0046f2c0((void *)((int)this + 0x1864),1);
    }
    else {
      *(int *)((int)this + 0x186c) = iVar4 * 2;
      if (iVar4 * 2 < iVar5) {
        *(int *)((int)this + 0x186c) = iVar5;
      }
      pvVar3 = *(void **)((int)this + 0x1870);
      puVar6 = FUN_0046f980(*(uint *)((int)this + 0x186c),
                            (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0x1870) = puVar6;
      if ((0 < *(int *)((int)this + 0x1868)) && (iVar4 = 0, 0 < *(int *)((int)this + 0x1868))) {
        do {
          *(undefined1 *)(iVar4 + *(int *)((int)this + 0x1870)) =
               *(undefined1 *)(iVar4 + (int)pvVar3);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)((int)this + 0x1868));
      }
      *(int *)((int)this + 0x1868) = *(int *)((int)this + 0x1868) + 1;
      if (pvVar3 != (void *)0x0) {
        FUN_00470210(pvVar3,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  else {
    *(int *)((int)this + 0x1868) = iVar5;
  }
  *(undefined1 *)(*(int *)((int)this + 0x1870) + -1 + *(int *)((int)this + 0x1868)) = uVar1;
  uVar2 = *(undefined4 *)((int)this + 0x1860);
  iVar4 = *(int *)((int)this + 0x1858);
  iVar5 = *(int *)((int)this + 0x1854) + 1;
  if (iVar4 < iVar5) {
    if (iVar4 == 0) {
      FUN_00407960((void *)((int)this + 0x1850),1);
    }
    else {
      *(int *)((int)this + 0x1858) = iVar4 * 2;
      if (iVar4 * 2 < iVar5) {
        *(int *)((int)this + 0x1858) = iVar5;
      }
      pvVar3 = *(void **)((int)this + 0x185c);
      puVar6 = FUN_0046f980(*(int *)((int)this + 0x1858) << 2,
                            (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0x185c) = puVar6;
      if ((0 < *(int *)((int)this + 0x1854)) && (iVar4 = 0, 0 < *(int *)((int)this + 0x1854))) {
        do {
          *(undefined4 *)(*(int *)((int)this + 0x185c) + iVar4 * 4) =
               *(undefined4 *)((int)pvVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)((int)this + 0x1854));
      }
      *(int *)((int)this + 0x1854) = *(int *)((int)this + 0x1854) + 1;
      if (pvVar3 != (void *)0x0) {
        FUN_00470210(pvVar3,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  else {
    *(int *)((int)this + 0x1854) = iVar5;
  }
  *(undefined4 *)(*(int *)((int)this + 0x185c) + -4 + *(int *)((int)this + 0x1854) * 4) = uVar2;
  FUN_0046b080(this,param_1);
  return *(undefined4 *)((int)this + 0x1860);
}

