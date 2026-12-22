/* Tibere.exe 00463f30 FUN_00463f30 | reconstructed */

void __thiscall FUN_00463f30(void *this,int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar8 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    piVar6 = *(int **)((int)this + 0x18);
    do {
      if (*piVar6 == param_1) goto LAB_00463f5f;
      iVar8 = iVar8 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar8 < *(int *)((int)this + 0x10));
  }
  iVar8 = -1;
LAB_00463f5f:
  iVar5 = *(int *)((int)this + 0x10);
  if (iVar8 < iVar5) {
    if (iVar5 < 2) {
      if (*(void **)((int)this + 0x18) != (void *)0x0) {
        FUN_00470210(*(void **)((int)this + 0x18),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af
                    );
        *(undefined4 *)((int)this + 0x18) = 0;
      }
      *(undefined4 *)((int)this + 0x14) = 0;
      *(undefined4 *)((int)this + 0x10) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      return;
    }
    iVar5 = iVar5 + -1;
    iVar3 = *(int *)((int)this + 0x14) >> 1;
    *(int *)((int)this + 0x10) = iVar5;
    if (iVar5 < iVar3) {
      pvVar1 = *(void **)((int)this + 0x18);
      *(int *)((int)this + 0x14) = iVar3;
      puVar4 = FUN_0046f980(iVar3 << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0x18) = puVar4;
      if (iVar8 < 0) {
        iVar8 = 0;
        if (0 < *(int *)((int)this + 0x10)) {
          do {
            *(undefined4 *)(*(int *)((int)this + 0x18) + iVar8 * 4) =
                 *(undefined4 *)((int)pvVar1 + iVar8 * 4);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)((int)this + 0x10));
        }
      }
      else {
        iVar5 = 0;
        if (0 < iVar8) {
          do {
            *(undefined4 *)(*(int *)((int)this + 0x18) + iVar5 * 4) =
                 *(undefined4 *)((int)pvVar1 + iVar5 * 4);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar8);
        }
        if (iVar8 < *(int *)((int)this + 0x10)) {
          puVar7 = (undefined4 *)((int)pvVar1 + iVar8 * 4 + 4);
          do {
            uVar2 = *puVar7;
            puVar7 = puVar7 + 1;
            *(undefined4 *)(*(int *)((int)this + 0x18) + iVar8 * 4) = uVar2;
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)((int)this + 0x10));
        }
      }
      if (pvVar1 != (void *)0x0) {
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
      *(undefined4 *)(param_1 + 8) = 0;
      return;
    }
    if ((-1 < iVar8) && (iVar8 < iVar5)) {
      do {
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*(int *)((int)this + 0x18) + -4 + iVar8 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + iVar8 * 4);
      } while (iVar8 < *(int *)((int)this + 0x10));
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

