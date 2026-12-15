/* BEAR.EXE 00403f80 FUN_00403f80 | reconstructed */

void __thiscall FUN_00403f80(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  
  *(int *)((int)this + 0x14) = param_1;
  if (param_1 != 0) {
    iVar2 = 0;
    if (0 < *(int *)((int)this + 0x270)) {
      piVar5 = *(int **)((int)this + 0x278);
      do {
        if (*piVar5 == param_1) goto LAB_00403fb5;
        iVar2 = iVar2 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar2 < *(int *)((int)this + 0x270));
    }
    iVar2 = -1;
LAB_00403fb5:
    if (iVar2 < 0) {
      iVar2 = *(int *)((int)this + 0x274);
      iVar3 = *(int *)((int)this + 0x270) + 1;
      if (iVar2 < iVar3) {
        if (iVar2 == 0) {
          if (*(void **)((int)this + 0x278) != (void *)0x0) {
            FUN_004738ac(*(void **)((int)this + 0x278),(uint *)s_D__work_storm_h_sapi_h_004c5310,
                         0x2c2);
            *(undefined4 *)((int)this + 0x278) = 0;
          }
          *(undefined4 *)((int)this + 0x270) = 1;
          *(undefined4 *)((int)this + 0x274) = 1;
          puVar4 = FUN_00473000(4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          *(ushort **)((int)this + 0x278) = puVar4;
        }
        else {
          *(int *)((int)this + 0x274) = iVar2 * 2;
          if (iVar2 * 2 < iVar3) {
            *(int *)((int)this + 0x274) = iVar3;
          }
          pvVar1 = *(void **)((int)this + 0x278);
          puVar4 = FUN_00473000(*(int *)((int)this + 0x274) << 2,
                                (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          *(ushort **)((int)this + 0x278) = puVar4;
          if ((0 < *(int *)((int)this + 0x270)) && (iVar2 = 0, 0 < *(int *)((int)this + 0x270))) {
            do {
              *(undefined4 *)(*(int *)((int)this + 0x278) + iVar2 * 4) =
                   *(undefined4 *)((int)pvVar1 + iVar2 * 4);
              iVar2 = iVar2 + 1;
            } while (iVar2 < *(int *)((int)this + 0x270));
          }
          *(int *)((int)this + 0x270) = *(int *)((int)this + 0x270) + 1;
          if (pvVar1 != (void *)0x0) {
            FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          }
        }
      }
      else {
        *(int *)((int)this + 0x270) = iVar3;
      }
      *(int *)(*(int *)((int)this + 0x278) + -4 + *(int *)((int)this + 0x270) * 4) = param_1;
    }
  }
  return;
}

