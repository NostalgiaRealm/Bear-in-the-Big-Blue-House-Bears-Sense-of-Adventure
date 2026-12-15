/* BEAR.EXE 00466e80 FUN_00466e80 | reconstructed */

void __thiscall FUN_00466e80(void *this,int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar8 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    piVar3 = *(int **)((int)this + 0x18);
    do {
      if (*piVar3 == param_1) goto LAB_00466ea9;
      iVar8 = iVar8 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar8 < *(int *)((int)this + 0x10));
  }
  iVar8 = -1;
LAB_00466ea9:
  iVar6 = *(int *)((int)this + 0x10);
  if (iVar8 < iVar6) {
    if (iVar6 < 2) {
      if (*(void **)((int)this + 0x18) != (void *)0x0) {
        FUN_004738ac(*(void **)((int)this + 0x18),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        *(undefined4 *)((int)this + 0x18) = 0;
      }
      *(undefined4 *)((int)this + 0x14) = 0;
      *(undefined4 *)((int)this + 0x10) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      return;
    }
    iVar6 = iVar6 + -1;
    iVar4 = *(int *)((int)this + 0x14) >> 1;
    *(int *)((int)this + 0x10) = iVar6;
    if (iVar6 < iVar4) {
      pvVar1 = *(void **)((int)this + 0x18);
      *(int *)((int)this + 0x14) = iVar4;
      puVar5 = FUN_00473000(iVar4 << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      *(ushort **)((int)this + 0x18) = puVar5;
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
        iVar6 = 0;
        if (0 < iVar8) {
          do {
            *(undefined4 *)(*(int *)((int)this + 0x18) + iVar6 * 4) =
                 *(undefined4 *)((int)pvVar1 + iVar6 * 4);
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar8);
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
        FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        *(undefined4 *)(param_1 + 8) = 0;
        return;
      }
    }
    else if ((-1 < iVar8) && (iVar8 < iVar6)) {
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

