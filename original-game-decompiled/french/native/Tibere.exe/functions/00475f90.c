/* Tibere.exe 00475f90 FUN_00475f90 | reconstructed */

int __cdecl FUN_00475f90(undefined4 param_1,undefined *param_2,undefined4 param_3)

{
  void *pvVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  
  if (DAT_004cccbc == '\0') {
    DAT_004cccbc = '\x01';
    DAT_004cccac = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    if (DAT_004cccac == (ushort *)0x0) {
      DAT_004cccac = (ushort *)0x0;
    }
    else {
      *(undefined ***)DAT_004cccac = &PTR_FUN_004b4ef8;
      DAT_004cccac[4] = 0;
      DAT_004cccac[5] = 0;
      DAT_004cccac[2] = 0;
      DAT_004cccac[3] = 0;
      DAT_004cccac[6] = 0;
      DAT_004cccac[7] = 0;
    }
    DAT_004ccca8 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    if (DAT_004ccca8 == (ushort *)0x0) {
      DAT_004ccca8 = (ushort *)0x0;
    }
    else {
      *(undefined ***)DAT_004ccca8 = &PTR_FUN_004b4ef4;
      DAT_004ccca8[4] = 0;
      DAT_004ccca8[5] = 0;
      DAT_004ccca8[2] = 0;
      DAT_004ccca8[3] = 0;
      DAT_004ccca8[6] = 0;
      DAT_004ccca8[7] = 0;
    }
    DAT_004ccca4 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    if (DAT_004ccca4 == (ushort *)0x0) {
      DAT_004ccca4 = (ushort *)0x0;
    }
    else {
      *(undefined ***)DAT_004ccca4 = &PTR_FUN_004abdc0;
      DAT_004ccca4[4] = 0;
      DAT_004ccca4[5] = 0;
      DAT_004ccca4[2] = 0;
      DAT_004ccca4[3] = 0;
      DAT_004ccca4[6] = 0;
      DAT_004ccca4[7] = 0;
    }
    puVar2 = DAT_004cccac;
    FUN_0040aad0(DAT_004cccac,1);
    *(code **)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = FUN_00476170;
    puVar2 = DAT_004ccca8;
    FUN_0040aad0(DAT_004ccca8,1);
    *(code **)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = FUN_00401340;
    puVar2 = DAT_004ccca4;
    FUN_0040aad0(DAT_004ccca4,1);
    *(undefined4 *)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = 0;
  }
  puVar2 = DAT_004cccac;
  FUN_0040aad0(DAT_004cccac,1);
  *(undefined4 *)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = param_1;
  puVar2 = DAT_004ccca8;
  iVar5 = *(int *)(DAT_004ccca8 + 4);
  iVar3 = *(int *)(DAT_004ccca8 + 2) + 1;
  if (iVar5 < iVar3) {
    if (iVar5 == 0) {
      FUN_00407960(DAT_004ccca8,1);
    }
    else {
      *(int *)(DAT_004ccca8 + 4) = iVar5 * 2;
      if (iVar5 * 2 < iVar3) {
        *(int *)(puVar2 + 4) = iVar3;
      }
      pvVar1 = *(void **)(puVar2 + 6);
      puVar4 = FUN_0046f980(*(int *)(puVar2 + 4) << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                            0x2b3,0);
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
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  else {
    *(int *)(DAT_004ccca8 + 2) = iVar3;
  }
  *(undefined **)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = param_2;
  puVar2 = DAT_004ccca4;
  FUN_0040aad0(DAT_004ccca4,1);
  *(undefined4 *)(*(int *)(puVar2 + 6) + -4 + *(int *)(puVar2 + 2) * 4) = param_3;
  (*(code *)param_2)();
  return *(int *)(DAT_004cccac + 2) + -1;
}

