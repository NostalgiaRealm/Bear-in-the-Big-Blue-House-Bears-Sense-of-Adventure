/* BEAR.EXE 00479780 FUN_00479780 | reconstructed */

int __cdecl FUN_00479780(undefined4 param_1,undefined *param_2,undefined4 param_3)

{
  void *pvVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  
  if (DAT_004d1c48 == '\0') {
    DAT_004d1c48 = '\x01';
    DAT_004d1c38 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    if (DAT_004d1c38 == (ushort *)0x0) {
      DAT_004d1c38 = (ushort *)0x0;
    }
    else {
      *(undefined ***)DAT_004d1c38 = &PTR_FUN_004baee4;
      DAT_004d1c38[4] = 0;
      DAT_004d1c38[5] = 0;
      DAT_004d1c38[2] = 0;
      DAT_004d1c38[3] = 0;
      DAT_004d1c38[6] = 0;
      DAT_004d1c38[7] = 0;
    }
    DAT_004d1c34 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    if (DAT_004d1c34 == (ushort *)0x0) {
      DAT_004d1c34 = (ushort *)0x0;
    }
    else {
      *(undefined ***)DAT_004d1c34 = &PTR_FUN_004baee0;
      DAT_004d1c34[4] = 0;
      DAT_004d1c34[5] = 0;
      DAT_004d1c34[2] = 0;
      DAT_004d1c34[3] = 0;
      DAT_004d1c34[6] = 0;
      DAT_004d1c34[7] = 0;
    }
    DAT_004d1c30 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    if (DAT_004d1c30 == (ushort *)0x0) {
      DAT_004d1c30 = (ushort *)0x0;
    }
    else {
      *(undefined ***)DAT_004d1c30 = &PTR_FUN_004b1acc;
      DAT_004d1c30[4] = 0;
      DAT_004d1c30[5] = 0;
      DAT_004d1c30[2] = 0;
      DAT_004d1c30[3] = 0;
      DAT_004d1c30[6] = 0;
      DAT_004d1c30[7] = 0;
    }
    puVar2 = DAT_004d1c38;
    FUN_004846a0(DAT_004d1c38,1);
    *(code **)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = FUN_00479970;
    puVar2 = DAT_004d1c34;
    FUN_004846a0(DAT_004d1c34,1);
    *(code **)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = FUN_00479960;
    puVar2 = DAT_004d1c30;
    FUN_004846a0(DAT_004d1c30,1);
    *(undefined4 *)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = 0;
  }
  puVar2 = DAT_004d1c38;
  FUN_004846a0(DAT_004d1c38,1);
  *(undefined4 *)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = param_1;
  puVar2 = DAT_004d1c34;
  iVar5 = *(int *)(DAT_004d1c34 + 4);
  iVar3 = *(int *)(DAT_004d1c34 + 2) + 1;
  if (iVar5 < iVar3) {
    if (iVar5 == 0) {
      FUN_0047e180(DAT_004d1c34,1);
    }
    else {
      *(int *)(DAT_004d1c34 + 4) = iVar5 * 2;
      if (iVar5 * 2 < iVar3) {
        *(int *)(puVar2 + 4) = iVar3;
      }
      pvVar1 = *(void **)(puVar2 + 6);
      puVar4 = FUN_00473000(*(int *)(puVar2 + 4) << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,
                            0x2ca,0);
      *(ushort **)(puVar2 + 6) = puVar4;
      if ((0 < *(int *)(puVar2 + 2)) && (iVar5 = 0, 0 < *(int *)(puVar2 + 2))) {
        do {
          *(undefined4 *)(*(int *)(puVar2 + 6) + iVar5 * 4) =
               *(undefined4 *)((int)pvVar1 + iVar5 * 4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(puVar2 + 2));
      }
      *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
      if (pvVar1 != (void *)0x0) {
        FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
  }
  else {
    *(int *)(DAT_004d1c34 + 2) = iVar3;
  }
  *(undefined **)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = param_2;
  puVar2 = DAT_004d1c30;
  FUN_004846a0(DAT_004d1c30,1);
  *(undefined4 *)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = param_3;
  (*(code *)param_2)();
  return *(int *)(DAT_004d1c38 + 2) + -1;
}

