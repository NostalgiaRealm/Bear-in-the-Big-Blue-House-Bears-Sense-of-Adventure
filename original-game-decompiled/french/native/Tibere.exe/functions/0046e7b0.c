/* Tibere.exe 0046e7b0 FUN_0046e7b0 | reconstructed */

void __thiscall FUN_0046e7b0(void *this,int param_1,int param_2)

{
  void *pvVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  if ((param_1 != 0) && (iVar4 = *(int *)((int)this + 4), param_2 < iVar4)) {
    if (iVar4 <= param_1) {
      if (*(void **)((int)this + 0xc) != (void *)0x0) {
        FUN_00470210(*(void **)((int)this + 0xc),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af)
        ;
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 4) = 0;
      return;
    }
    iVar4 = iVar4 - param_1;
    uVar2 = *(int *)((int)this + 8) >> 1;
    *(int *)((int)this + 4) = iVar4;
    if (iVar4 < (int)uVar2) {
      pvVar1 = *(void **)((int)this + 0xc);
      *(uint *)((int)this + 8) = uVar2;
      puVar3 = FUN_0046f980(uVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0xc) = puVar3;
      if (param_2 < 0) {
        iVar4 = 0;
        if (0 < *(int *)((int)this + 4)) {
          do {
            *(undefined1 *)(*(int *)((int)this + 0xc) + iVar4) =
                 *(undefined1 *)(iVar4 + (int)pvVar1);
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)((int)this + 4));
        }
      }
      else {
        iVar4 = 0;
        if (0 < param_2) {
          do {
            *(undefined1 *)(*(int *)((int)this + 0xc) + iVar4) =
                 *(undefined1 *)(iVar4 + (int)pvVar1);
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_2);
        }
        if (param_2 < *(int *)((int)this + 4)) {
          do {
            *(undefined1 *)(*(int *)((int)this + 0xc) + param_2) =
                 *(undefined1 *)((int)pvVar1 + param_2 + param_1);
            param_2 = param_2 + 1;
          } while (param_2 < *(int *)((int)this + 4));
        }
      }
      if (pvVar1 != (void *)0x0) {
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        return;
      }
    }
    else if ((-1 < param_2) && (param_2 < iVar4)) {
      do {
        puVar5 = (undefined1 *)(*(int *)((int)this + 0xc) + param_2);
        param_2 = param_2 + 1;
        *puVar5 = puVar5[param_1];
      } while (param_2 < *(int *)((int)this + 4));
    }
  }
  return;
}

