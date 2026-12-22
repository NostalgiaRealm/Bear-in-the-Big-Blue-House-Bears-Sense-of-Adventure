/* Tibere.exe 004030d0 FUN_004030d0 | reconstructed */

void __thiscall FUN_004030d0(void *this,int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_2;
  if ((param_1 != 0) && (iVar2 = *(int *)((int)this + 4), param_2 < iVar2)) {
    if (iVar2 <= param_1) {
      if (*(void **)((int)this + 0xc) != (void *)0x0) {
        FUN_00470210(*(void **)((int)this + 0xc),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af)
        ;
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 4) = 0;
      return;
    }
    iVar2 = iVar2 - param_1;
    iVar8 = *(int *)((int)this + 8) >> 1;
    *(int *)((int)this + 4) = iVar2;
    if (iVar2 < iVar8) {
      pvVar1 = *(void **)((int)this + 0xc);
      *(int *)((int)this + 8) = iVar8;
      puVar3 = FUN_0046f980(iVar8 * 0xc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      if (puVar3 == (ushort *)0x0) {
        puVar3 = (ushort *)0x0;
      }
      else if (-1 < iVar8 + -1) {
        puVar4 = puVar3 + 4;
        do {
          puVar4[-0xffffffff00000004] = 0;
          puVar4[-0xffffffff00000003] = 0;
          puVar4[-0xffffffff00000002] = 0;
          puVar4[-0xffffffff00000001] = 0;
          puVar4[0] = 0;
          puVar4[1] = 0;
          puVar4 = puVar4 + 6;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      *(ushort **)((int)this + 0xc) = puVar3;
      if (param_2 < 0) {
        iVar7 = 0;
        if (0 < *(int *)((int)this + 4)) {
          iVar2 = 0;
          do {
            puVar5 = (undefined4 *)(iVar2 + (int)pvVar1);
            puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + iVar2);
            iVar7 = iVar7 + 1;
            iVar2 = iVar2 + 0xc;
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
            puVar6[2] = puVar5[2];
          } while (iVar7 < *(int *)((int)this + 4));
        }
      }
      else {
        if (0 < param_2) {
          iVar2 = 0;
          do {
            puVar5 = (undefined4 *)(iVar2 + (int)pvVar1);
            puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + iVar2);
            iVar2 = iVar2 + 0xc;
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
            puVar6[2] = puVar5[2];
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
        if (iVar7 < *(int *)((int)this + 4)) {
          iVar2 = iVar7 * 0xc;
          puVar5 = (undefined4 *)((int)pvVar1 + (iVar7 + param_1) * 0xc);
          do {
            puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + iVar2);
            iVar7 = iVar7 + 1;
            iVar2 = iVar2 + 0xc;
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
            puVar6[2] = puVar5[2];
            puVar5 = puVar5 + 3;
          } while (iVar7 < *(int *)((int)this + 4));
        }
      }
      if (pvVar1 != (void *)0x0) {
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        return;
      }
    }
    else if ((-1 < param_2) && (param_2 < iVar2)) {
      iVar7 = param_2 * 0xc;
      iVar2 = (param_1 + param_2) * 0xc;
      do {
        puVar5 = (undefined4 *)(iVar2 + *(int *)((int)this + 0xc));
        puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + iVar7);
        param_2 = param_2 + 1;
        iVar7 = iVar7 + 0xc;
        iVar2 = iVar2 + 0xc;
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
        puVar6[2] = puVar5[2];
      } while (param_2 < *(int *)((int)this + 4));
    }
  }
  return;
}

