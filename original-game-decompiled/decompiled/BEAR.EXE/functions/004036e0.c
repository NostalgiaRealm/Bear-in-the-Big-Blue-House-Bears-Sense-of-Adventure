/* BEAR.EXE 004036e0 FUN_004036e0 | reconstructed */

void __thiscall FUN_004036e0(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_1 != 0) {
    iVar5 = *(int *)((int)this + 4);
    iVar2 = *(int *)((int)this + 8);
    iVar7 = param_1 + iVar5;
    if (iVar7 <= iVar2) {
      *(int *)((int)this + 4) = iVar7;
      return;
    }
    if (iVar2 == 0) {
      if ((iVar5 != param_1) || (0 < iVar5)) {
        if (*(void **)((int)this + 0xc) != (void *)0x0) {
          FUN_004738ac(*(void **)((int)this + 0xc),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          *(undefined4 *)((int)this + 0xc) = 0;
        }
        *(int *)((int)this + 4) = param_1;
        *(int *)((int)this + 8) = param_1;
        if (0 < param_1) {
          puVar4 = FUN_00473000(param_1 * 0xc,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          puVar6 = (ushort *)0x0;
          if ((puVar4 != (ushort *)0x0) && (puVar6 = puVar4, -1 < param_1 + -1)) {
            puVar4 = puVar4 + 4;
            do {
              puVar4[-0xffffffff00000004] = 0;
              puVar4[-0xffffffff00000003] = 0;
              puVar4[-0xffffffff00000002] = 0;
              puVar4[-0xffffffff00000001] = 0;
              puVar4[0] = 0;
              puVar4[1] = 0;
              puVar4 = puVar4 + 6;
              param_1 = param_1 + -1;
            } while (param_1 != 0);
          }
          *(ushort **)((int)this + 0xc) = puVar6;
          return;
        }
      }
    }
    else {
      *(int *)((int)this + 8) = iVar2 * 2;
      if (iVar2 * 2 < iVar7) {
        *(int *)((int)this + 8) = iVar7;
      }
      iVar7 = *(int *)((int)this + 8);
      pvVar3 = *(void **)((int)this + 0xc);
      puVar4 = FUN_00473000(iVar7 * 0xc,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      if (puVar4 == (ushort *)0x0) {
        puVar4 = (ushort *)0x0;
      }
      else if (-1 < iVar7 + -1) {
        puVar6 = puVar4 + 4;
        do {
          puVar6[-0xffffffff00000004] = 0;
          puVar6[-0xffffffff00000003] = 0;
          puVar6[-0xffffffff00000002] = 0;
          puVar6[-0xffffffff00000001] = 0;
          puVar6[0] = 0;
          puVar6[1] = 0;
          puVar6 = puVar6 + 6;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      *(ushort **)((int)this + 0xc) = puVar4;
      if ((0 < *(int *)((int)this + 4)) && (iVar7 = 0, 0 < *(int *)((int)this + 4))) {
        iVar5 = 0;
        do {
          puVar1 = (undefined4 *)((int)pvVar3 + iVar5);
          puVar8 = (undefined4 *)(*(int *)((int)this + 0xc) + iVar5);
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + 0xc;
          *puVar8 = *puVar1;
          puVar8[1] = puVar1[1];
          puVar8[2] = puVar1[2];
        } while (iVar7 < *(int *)((int)this + 4));
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1;
      if (pvVar3 != (void *)0x0) {
        FUN_004738ac(pvVar3,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
  }
  return;
}

