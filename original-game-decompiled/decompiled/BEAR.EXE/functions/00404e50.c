/* BEAR.EXE 00404e50 FUN_00404e50 | reconstructed */

void __thiscall FUN_00404e50(void *this,int param_1)

{
  undefined4 *puVar1;
  longlong *plVar2;
  void *pvVar3;
  longlong lVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined4 local_4;
  
  lVar10 = FUN_00472af0();
  uVar5 = FUN_00404d60(this,param_1);
  iVar8 = *(int *)((int)this + 0x98);
  lVar4 = *(longlong *)((int)this + 0xa0);
  iVar6 = *(int *)((int)this + 0x94) + 1;
  if (iVar8 < iVar6) {
    if (iVar8 == 0) {
      if (*(void **)((int)this + 0x9c) != (void *)0x0) {
        FUN_004738ac(*(void **)((int)this + 0x9c),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        *(undefined4 *)((int)this + 0x9c) = 0;
      }
      *(undefined4 *)((int)this + 0x94) = 1;
      *(undefined4 *)((int)this + 0x98) = 1;
      puVar7 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      *(ushort **)((int)this + 0x9c) = puVar7;
    }
    else {
      *(int *)((int)this + 0x98) = iVar8 * 2;
      if (iVar8 * 2 < iVar6) {
        *(int *)((int)this + 0x98) = iVar6;
      }
      pvVar3 = *(void **)((int)this + 0x9c);
      puVar7 = FUN_00473000(*(int *)((int)this + 0x98) << 4,
                            (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      *(ushort **)((int)this + 0x9c) = puVar7;
      if ((0 < *(int *)((int)this + 0x94)) && (iVar8 = 0, 0 < *(int *)((int)this + 0x94))) {
        iVar6 = 0;
        do {
          puVar1 = (undefined4 *)((int)pvVar3 + iVar6);
          puVar9 = (undefined4 *)(*(int *)((int)this + 0x9c) + iVar6);
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + 0x10;
          *puVar9 = *puVar1;
          puVar9[1] = puVar1[1];
          puVar9[2] = puVar1[2];
          puVar9[3] = puVar1[3];
        } while (iVar8 < *(int *)((int)this + 0x94));
      }
      *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + 1;
      if (pvVar3 != (void *)0x0) {
        FUN_004738ac(pvVar3,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
  }
  else {
    *(int *)((int)this + 0x94) = iVar6;
  }
  plVar2 = (longlong *)(*(int *)((int)this + 0x9c) + -0x10 + *(int *)((int)this + 0x94) * 0x10);
  *plVar2 = lVar10 - lVar4;
  *(undefined4 *)(plVar2 + 1) = uVar5;
  *(undefined4 *)((int)plVar2 + 0xc) = local_4;
  return;
}

