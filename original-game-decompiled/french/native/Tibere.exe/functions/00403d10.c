/* Tibere.exe 00403d10 FUN_00403d10 | reconstructed */

void __thiscall FUN_00403d10(void *this,int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  
  piVar6 = (int *)((param_1 + 0x12) * 0x10 + (int)this);
  if (*piVar6 <= param_2) {
    iVar3 = param_1 * 0x10;
    do {
      iVar1 = *(int *)((int)this + iVar3 + 0x124);
      iVar4 = *(int *)((int)this + iVar3 + 0x120) + 1;
      if (iVar1 < iVar4) {
        if (iVar1 == 0) {
          pvVar2 = *(void **)((int)this + iVar3 + 0x128);
          if (pvVar2 != (void *)0x0) {
            FUN_00470210(pvVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
            *(undefined4 *)((int)this + iVar3 + 0x128) = 0;
          }
          *(undefined4 *)((int)this + iVar3 + 0x120) = 1;
          *(undefined4 *)((int)this + iVar3 + 0x124) = 1;
          puVar5 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
          *(ushort **)((int)this + iVar3 + 0x128) = puVar5;
        }
        else {
          *(int *)((int)this + iVar3 + 0x124) = iVar1 * 2;
          if (iVar1 * 2 < iVar4) {
            *(int *)((int)this + iVar3 + 0x124) = iVar4;
          }
          pvVar2 = *(void **)((int)this + iVar3 + 0x128);
          puVar5 = FUN_0046f980(*(int *)((int)this + iVar3 + 0x124) << 2,
                                (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
          iVar1 = *(int *)((int)this + iVar3 + 0x120);
          *(ushort **)((int)this + iVar3 + 0x128) = puVar5;
          if ((0 < iVar1) && (iVar4 = 0, 0 < iVar1)) {
            do {
              *(undefined4 *)(*(int *)((int)this + iVar3 + 0x128) + iVar4 * 4) =
                   *(undefined4 *)((int)pvVar2 + iVar4 * 4);
              iVar4 = iVar4 + 1;
            } while (iVar4 < *(int *)((int)this + iVar3 + 0x120));
          }
          *(int *)((int)this + iVar3 + 0x120) = *(int *)((int)this + iVar3 + 0x120) + 1;
          if (pvVar2 != (void *)0x0) {
            FUN_00470210(pvVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          }
        }
      }
      else {
        *(int *)((int)this + iVar3 + 0x120) = iVar4;
      }
      *(undefined4 *)
       (*(int *)((int)this + iVar3 + 0x128) + -4 + *(int *)((int)this + iVar3 + 0x120) * 4) = 0;
    } while (*piVar6 <= param_2);
  }
  return;
}

