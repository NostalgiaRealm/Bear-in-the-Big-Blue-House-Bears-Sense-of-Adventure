/* BEAR.EXE 00409dc0 FUN_00409dc0 | reconstructed */

void __cdecl FUN_00409dc0(undefined *param_1,int param_2,int param_3)

{
  void *pvVar1;
  undefined *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  
  puVar2 = param_1;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_004738ac(*(void **)(param_1 + 0xc),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar6 = 0;
  param_1 = &DAT_004c5f48 + param_3 * 4;
  do {
    if (*(int *)(param_1 + -4) == param_2) {
      iVar5 = *(int *)(puVar2 + 8);
      iVar3 = *(int *)(puVar2 + 4) + 1;
      if (iVar5 < iVar3) {
        if (iVar5 == 0) {
          if (*(void **)(puVar2 + 0xc) != (void *)0x0) {
            FUN_004738ac(*(void **)(puVar2 + 0xc),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
            *(undefined4 *)(puVar2 + 0xc) = 0;
          }
          *(undefined4 *)(puVar2 + 4) = 1;
          *(undefined4 *)(puVar2 + 8) = 1;
          puVar4 = FUN_00473000(4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          *(ushort **)(puVar2 + 0xc) = puVar4;
        }
        else {
          *(int *)(puVar2 + 8) = iVar5 * 2;
          if (iVar5 * 2 < iVar3) {
            *(int *)(puVar2 + 8) = iVar3;
          }
          pvVar1 = *(void **)(puVar2 + 0xc);
          puVar4 = FUN_00473000(*(int *)(puVar2 + 8) << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,
                                0x2ca,0);
          *(ushort **)(puVar2 + 0xc) = puVar4;
          if ((0 < *(int *)(puVar2 + 4)) && (iVar5 = 0, 0 < *(int *)(puVar2 + 4))) {
            do {
              *(undefined4 *)(*(int *)(puVar2 + 0xc) + iVar5 * 4) =
                   *(undefined4 *)((int)pvVar1 + iVar5 * 4);
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)(puVar2 + 4));
          }
          *(int *)(puVar2 + 4) = *(int *)(puVar2 + 4) + 1;
          if (pvVar1 != (void *)0x0) {
            FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          }
        }
      }
      else {
        *(int *)(puVar2 + 4) = iVar3;
      }
      *(int *)(*(int *)(puVar2 + 0xc) + -4 + *(int *)(puVar2 + 4) * 4) = iVar6;
    }
    iVar6 = iVar6 + 1;
    param_1 = param_1 + 0xc;
  } while (iVar6 < 0x1e);
  return;
}

