/* Tibere.exe 00463740 FUN_00463740 | reconstructed */

void __thiscall FUN_00463740(void *this,int param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((param_1 != 0) && (iVar5 = *(int *)((int)this + 4), param_2 < iVar5)) {
    if (iVar5 <= param_1) {
      if (*(void **)((int)this + 0xc) != (void *)0x0) {
        FUN_00470210(*(void **)((int)this + 0xc),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af)
        ;
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 4) = 0;
      return;
    }
    iVar5 = iVar5 - param_1;
    iVar3 = *(int *)((int)this + 8) >> 1;
    *(int *)((int)this + 4) = iVar5;
    if (iVar5 < iVar3) {
      pvVar1 = *(void **)((int)this + 0xc);
      *(int *)((int)this + 8) = iVar3;
      puVar4 = FUN_0046f980(iVar3 << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0xc) = puVar4;
      if (param_2 < 0) {
        iVar5 = 0;
        if (0 < *(int *)((int)this + 4)) {
          do {
            *(undefined4 *)(*(int *)((int)this + 0xc) + iVar5 * 4) =
                 *(undefined4 *)((int)pvVar1 + iVar5 * 4);
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)((int)this + 4));
        }
      }
      else {
        iVar5 = 0;
        if (0 < param_2) {
          do {
            *(undefined4 *)(*(int *)((int)this + 0xc) + iVar5 * 4) =
                 *(undefined4 *)((int)pvVar1 + iVar5 * 4);
            iVar5 = iVar5 + 1;
          } while (iVar5 < param_2);
        }
        if (param_2 < *(int *)((int)this + 4)) {
          puVar6 = (undefined4 *)((int)pvVar1 + (param_1 + param_2) * 4);
          do {
            uVar2 = *puVar6;
            puVar6 = puVar6 + 1;
            *(undefined4 *)(*(int *)((int)this + 0xc) + param_2 * 4) = uVar2;
            param_2 = param_2 + 1;
          } while (param_2 < *(int *)((int)this + 4));
        }
      }
      if (pvVar1 != (void *)0x0) {
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        return;
      }
    }
    else if ((-1 < param_2) && (param_2 < iVar5)) {
      iVar5 = (param_2 + param_1) * 4;
      do {
        param_2 = param_2 + 1;
        puVar6 = (undefined4 *)(iVar5 + *(int *)((int)this + 0xc));
        iVar5 = iVar5 + 4;
        *(undefined4 *)(*(int *)((int)this + 0xc) + -4 + param_2 * 4) = *puVar6;
      } while (param_2 < *(int *)((int)this + 4));
    }
  }
  return;
}

