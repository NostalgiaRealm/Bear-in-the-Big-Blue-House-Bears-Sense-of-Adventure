/* Tibere.exe 0046b3d0 FUN_0046b3d0 | reconstructed */

void __thiscall FUN_0046b3d0(void *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar6 = param_1 + 1;
  iVar7 = *(int *)((int)this + 0x1844) + -1;
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  if (-1 < iVar7) {
    iVar1 = iVar7 * 4;
    piVar3 = (int *)(iVar1 + *(int *)((int)this + 0x185c));
    iVar8 = iVar7;
    do {
      if (*piVar3 == iVar6) break;
      iVar8 = iVar8 + -1;
      piVar3 = piVar3 + -1;
    } while (-1 < iVar8);
    if (((param_1 != *(int *)((int)this + 0x1860)) && (param_1 != 0)) && (-1 < iVar8)) {
      FUN_00463740((void *)((int)this + 0x1840),1,iVar8);
      FUN_0046e7b0((void *)((int)this + 0x1874),1,iVar8);
      FUN_0046e7b0((void *)((int)this + 0x1864),1,iVar8);
      FUN_00463740((void *)((int)this + 0x1850),1,iVar8);
      return;
    }
    FUN_0046b080(this,*(int *)(*(int *)((int)this + 0x184c) + iVar1));
    if (*(char *)(*(int *)((int)this + 0x1880) + iVar7) != '\0') {
      FUN_0046b620((int)this);
    }
    FUN_0046b630(this,*(undefined1 *)(*(int *)((int)this + 0x1870) + iVar7));
    iVar6 = *(int *)((int)this + 0x1844);
    if (-1 < iVar6) {
      if (iVar6 < 2) {
        if (*(void **)((int)this + 0x184c) != (void *)0x0) {
          FUN_00470210(*(void **)((int)this + 0x184c),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                       0x2af);
          *(undefined4 *)((int)this + 0x184c) = 0;
        }
        *(undefined4 *)((int)this + 0x1848) = 0;
        *(undefined4 *)((int)this + 0x1844) = 0;
      }
      else {
        iVar8 = *(int *)((int)this + 0x1848) >> 1;
        *(int *)((int)this + 0x1844) = iVar6 + -1;
        if (iVar6 + -1 < iVar8) {
          pvVar2 = *(void **)((int)this + 0x184c);
          *(int *)((int)this + 0x1848) = iVar8;
          puVar5 = FUN_0046f980(iVar8 << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
          *(ushort **)((int)this + 0x184c) = puVar5;
          iVar6 = 0;
          if (0 < *(int *)((int)this + 0x1844)) {
            do {
              *(undefined4 *)(*(int *)((int)this + 0x184c) + iVar6 * 4) =
                   *(undefined4 *)((int)pvVar2 + iVar6 * 4);
              iVar6 = iVar6 + 1;
            } while (iVar6 < *(int *)((int)this + 0x1844));
          }
          if (pvVar2 != (void *)0x0) {
            FUN_00470210(pvVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          }
        }
      }
    }
    iVar6 = *(int *)((int)this + 0x1878);
    if (-1 < iVar6) {
      if (iVar6 < 2) {
        FUN_00404b40((int)this + 0x1874);
      }
      else {
        uVar4 = *(int *)((int)this + 0x187c) >> 1;
        *(int *)((int)this + 0x1878) = iVar6 + -1;
        if (iVar6 + -1 < (int)uVar4) {
          pvVar2 = *(void **)((int)this + 0x1880);
          *(uint *)((int)this + 0x187c) = uVar4;
          puVar5 = FUN_0046f980(uVar4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
          *(ushort **)((int)this + 0x1880) = puVar5;
          iVar6 = 0;
          if (0 < *(int *)((int)this + 0x1878)) {
            do {
              *(undefined1 *)(*(int *)((int)this + 0x1880) + iVar6) =
                   *(undefined1 *)(iVar6 + (int)pvVar2);
              iVar6 = iVar6 + 1;
            } while (iVar6 < *(int *)((int)this + 0x1878));
          }
          if (pvVar2 != (void *)0x0) {
            FUN_00470210(pvVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          }
        }
      }
    }
    FUN_0046e7b0((void *)((int)this + 0x1864),1,-1);
    FUN_00463740((void *)((int)this + 0x1850),1,-1);
    if (0 < iVar7) {
      *(undefined4 *)((int)this + 0x1860) =
           *(undefined4 *)(iVar1 + -4 + *(int *)((int)this + 0x185c));
      return;
    }
    *(undefined4 *)((int)this + 0x1860) = 0;
  }
  return;
}

