/* Tibere.exe 00463cf0 FUN_00463cf0 | reconstructed */

void __thiscall FUN_00463cf0(void *this,int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  
  iVar2 = 0;
  if (*(int *)((int)this + 0x10) < 1) {
LAB_00463d1a:
    iVar2 = *(int *)((int)this + 0x10);
  }
  else {
    piVar6 = *(int **)((int)this + 0x18);
    do {
      if (*piVar6 == param_2) {
        if (iVar2 < 0) goto LAB_00463d1a;
        iVar2 = iVar2 + 1;
        goto LAB_00463d22;
      }
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar2 < *(int *)((int)this + 0x10));
    iVar2 = *(int *)((int)this + 0x10);
  }
LAB_00463d22:
  iVar5 = *(int *)((int)this + 0x14);
  iVar3 = *(int *)((int)this + 0x10) + 1;
  if (iVar5 < iVar3) {
    if (iVar5 == 0) {
      if (*(void **)((int)this + 0x18) != (void *)0x0) {
        FUN_00470210(*(void **)((int)this + 0x18),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af
                    );
        *(undefined4 *)((int)this + 0x18) = 0;
      }
      *(undefined4 *)((int)this + 0x10) = 1;
      *(undefined4 *)((int)this + 0x14) = 1;
      puVar4 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0x18) = puVar4;
    }
    else {
      *(int *)((int)this + 0x14) = iVar5 * 2;
      if (iVar5 * 2 < iVar3) {
        *(int *)((int)this + 0x14) = iVar3;
      }
      pvVar1 = *(void **)((int)this + 0x18);
      puVar4 = FUN_0046f980(*(int *)((int)this + 0x14) << 2,
                            (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + 0x18) = puVar4;
      if ((0 < *(int *)((int)this + 0x10)) && (iVar5 = 0, 0 < *(int *)((int)this + 0x10))) {
        do {
          *(undefined4 *)(*(int *)((int)this + 0x18) + iVar5 * 4) =
               *(undefined4 *)((int)pvVar1 + iVar5 * 4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)((int)this + 0x10));
      }
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
      if (pvVar1 != (void *)0x0) {
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  else {
    *(int *)((int)this + 0x10) = iVar3;
  }
  iVar5 = *(int *)((int)this + 0x10);
  while (iVar5 = iVar5 + -1, iVar2 < iVar5) {
    *(undefined4 *)(*(int *)((int)this + 0x18) + iVar5 * 4) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + -4 + iVar5 * 4);
  }
  *(int *)(*(int *)((int)this + 0x18) + iVar2 * 4) = param_1;
  *(void **)(param_1 + 8) = this;
  return;
}

