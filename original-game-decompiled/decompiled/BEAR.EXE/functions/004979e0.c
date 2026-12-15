/* BEAR.EXE 004979e0 FUN_004979e0 | reconstructed */

char __thiscall FUN_004979e0(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  ushort *puVar5;
  
  cVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_2);
  if (cVar3 != '\0') {
    pcVar1 = *(code **)(*param_2 + 0x74);
    cVar3 = (*pcVar1)(param_1 + 0x28);
    if ((((cVar3 != '\0') && (cVar3 = (*pcVar1)(param_1 + 0x1c), cVar3 != '\0')) &&
        (cVar3 = (*pcVar1)(param_1 + 0x20), cVar3 != '\0')) &&
       (cVar3 = (*pcVar1)(param_1 + 0x24), cVar3 != '\0')) {
      cVar3 = '\x01';
      goto LAB_00497a34;
    }
  }
  cVar3 = '\0';
LAB_00497a34:
  iVar2 = *param_2;
  iVar4 = (**(code **)(iVar2 + 0x38))();
  if (iVar4 == 1) {
    if (*(void **)(param_1 + 0x10) != (void *)0x0) {
      FUN_004738ac(*(void **)(param_1 + 0x10),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(void **)(param_1 + 0x14) != (void *)0x0) {
      FUN_004738ac(*(void **)(param_1 + 0x14),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    if (*(void **)(param_1 + 0x18) != (void *)0x0) {
      FUN_004738ac(*(void **)(param_1 + 0x18),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (*(uint *)(param_1 + 0x1c) != 0) {
      puVar5 = FUN_00473000(*(uint *)(param_1 + 0x1c),(uint *)s_D__work_storm_h_sapi_h_004c5310,
                            0x2ca,0);
      *(ushort **)(param_1 + 0x10) = puVar5;
    }
    if (*(uint *)(param_1 + 0x20) != 0) {
      puVar5 = FUN_00473000(*(uint *)(param_1 + 0x20),(uint *)s_D__work_storm_h_sapi_h_004c5310,
                            0x2ca,0);
      *(ushort **)(param_1 + 0x14) = puVar5;
    }
    if (*(uint *)(param_1 + 0x24) != 0) {
      puVar5 = FUN_00473000(*(uint *)(param_1 + 0x24),(uint *)s_D__work_storm_h_sapi_h_004c5310,
                            0x2ca,0);
      *(ushort **)(param_1 + 0x18) = puVar5;
    }
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if ((cVar3 == '\0') ||
       (cVar3 = (**(code **)(iVar2 + 0x148))
                          (*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0x1c)), cVar3 == '\0')
       ) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    if ((cVar3 == '\0') ||
       (cVar3 = (**(code **)(iVar2 + 0x148))
                          (*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x20)), cVar3 == '\0')
       ) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    if ((cVar3 != '\0') &&
       (cVar3 = (**(code **)(iVar2 + 0x148))
                          (*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x24)), cVar3 != '\0')
       ) {
      return '\x01';
    }
    cVar3 = '\0';
  }
  return cVar3;
}

