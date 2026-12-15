/* SMACKW32.DLL 100072e0 _SmackToBufferRect@8 | reconstructed */

undefined4 __fastcall _SmackToBufferRect_8(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  DWORD DVar3;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
                    /* 0x72e0  53  _SmackToBufferRect@8 */
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x48c) == 0) {
    DVar3 = timeGetTime();
    *(DWORD *)(param_3 + 0x48c) = DVar3;
    iVar2 = *(int *)(param_3 + 0x488);
    param_1 = extraout_ECX;
    param_2 = extraout_EDX;
    if (iVar2 != 0) {
      *(undefined4 *)(param_3 + 0x488) = 0;
      param_1 = *(int *)(param_3 + 0x48c) - iVar2;
      *(uint *)(param_3 + 0x4a8) = *(int *)(param_3 + 0x4a8) + param_1;
    }
  }
  if (*(int *)(param_3 + 0x408) == 0) {
    if (*(int *)(param_3 + 0x4c8) == 0) {
      return 0;
    }
  }
  else {
    if (param_4 == 2) {
      return 0;
    }
    puVar1 = (uint *)(param_3 + 0x4c8);
    do {
      uVar7 = FUN_10007420(param_1,param_2,param_3,param_4,(uint *)(param_3 + *puVar1 * 4 + 0x4cc));
      if ((int)uVar7 == 0) break;
      uVar4 = *puVar1;
      *puVar1 = uVar4 + 4;
      FUN_10007690((int *)(param_3 + 0x4cc),uVar4,puVar1);
      param_1 = *puVar1;
      param_2 = extraout_EDX_00;
    } while (param_1 < 0x10);
    if (*puVar1 == 0) {
      return 0;
    }
  }
  uVar4 = *(uint *)(param_3 + 0x4c8) - 4;
  *(uint *)(param_3 + 0x4c8) = uVar4;
  *(int *)(param_3 + 900) = *(int *)(param_3 + 0x4d0);
  *(int *)(param_3 + 0x380) = *(int *)(param_3 + 0x4cc);
  *(int *)(param_3 + 0x388) = *(int *)(param_3 + 0x4d4) - *(int *)(param_3 + 0x4cc);
  *(int *)(param_3 + 0x38c) = *(int *)(param_3 + 0x4d8) - *(int *)(param_3 + 0x4d0);
  puVar5 = (undefined4 *)(param_3 + 0x4dc);
  puVar6 = (undefined4 *)(param_3 + 0x4cc);
  for (uVar4 = uVar4 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  return 1;
}

