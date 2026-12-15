/* SMACKW32.DLL 10005c70 _SmackDoFrame@4 | reconstructed */

uint _SmackDoFrame_4(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  DWORD DVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
                    /* 0x5c70  33  _SmackDoFrame@4 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a8) == 0) {
    DVar3 = timeGetTime();
    *(DWORD *)(param_1 + 0x488) = DVar3;
    *(DWORD *)(param_1 + 0x484) = DVar3;
    if (*(int *)(param_1 + 0x490) == 0) {
      *(DWORD *)(param_1 + 0x490) = DVar3;
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x374);
    }
    uVar7 = 0;
    *(int *)(param_1 + 0x49c) = *(int *)(param_1 + 0x49c) + 1;
    FUN_10005dd0(param_1);
    bVar5 = 0;
    if (*(int *)(param_1 + 0x424) != 0) {
      uVar4 = FUN_10006180(param_1);
      uVar7 = uVar4 & 0xff;
      bVar5 = -((*(uint *)(param_1 + 0x390) & 0x400) == 0) & (byte)uVar4;
    }
    if (*(int *)(param_1 + 0x3bc) != 0) {
      if (bVar5 == 0) {
        *(undefined4 *)(param_1 + 0x408) = 1;
        puVar2 = *(undefined2 **)(param_1 + 0x3c8);
        if (puVar2 != (undefined2 *)0x0) {
          if (*(int *)(param_1 + 0x3c4) != 0) {
            cVar1 = *(char *)(*(int *)(param_1 + 0x3bc) + 2);
            if (cVar1 == -0x80) {
              FUN_10012a37(puVar2,(uint *)(param_1 + 0x6c));
            }
            else if (cVar1 == -0x40) {
              FUN_10012a75(puVar2,(uint *)(param_1 + 0x6c));
            }
          }
          puVar8 = *(undefined4 **)(param_1 + 0x3c8);
          puVar9 = &DAT_10015170;
          for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        FUN_10011ab0(*(undefined4 *)(param_1 + 0x3b8),*(undefined4 *)(param_1 + 0x404),
                     (ulonglong *)*(undefined4 *)(param_1 + 0x404),*(undefined4 *)(param_1 + 0x3b8),
                     *(byte **)(param_1 + 0x3bc));
      }
      else {
        *(int *)(param_1 + 0x4a0) = *(int *)(param_1 + 0x4a0) + 1;
      }
    }
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    return uVar7;
  }
  return 0;
}

