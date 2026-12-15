/* BEAR.EXE 00473704 FUN_00473704 | reconstructed */

undefined4 __fastcall FUN_00473704(int param_1,ushort *param_2)

{
  ushort uVar1;
  bool bVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *local_14;
  ushort *local_8;
  
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  local_14 = (ushort *)(param_1 + 0x24);
  *(int *)(param_1 + 0x18) =
       *(int *)(param_1 + 0x18) + ((uint)(byte)param_2[1] - (uint)*param_2) + 8;
  *(undefined1 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined1 *)((int)param_2 + 3) = 2;
  puVar3 = (ushort *)((uint)*param_2 + (int)param_2);
  local_8 = param_2;
  puVar4 = local_14;
  if (*(int *)(param_1 + 0x28) != 0) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    while ((puVar4 = *(ushort **)local_14, puVar4 != (ushort *)0x0 && (puVar4 <= puVar3))) {
      uVar1 = *local_8;
      bVar2 = false;
      if ((uint)uVar1 + (uint)*puVar4 < 0x10000) {
        if (puVar4 == puVar3) {
          *local_8 = *puVar4 + uVar1;
          puVar3 = (ushort *)((uint)*param_2 + (int)param_2);
        }
        else {
          if ((ushort *)((uint)*puVar4 + (int)puVar4) != local_8) goto LAB_004737a8;
          *puVar4 = *puVar4 + uVar1;
          local_8 = puVar4;
        }
        bVar2 = true;
      }
LAB_004737a8:
      if (bVar2) {
        *(undefined4 *)local_14 = *(undefined4 *)(puVar4 + 2);
      }
      else {
        local_14 = puVar4 + 2;
      }
    }
  }
  if (*(ushort **)(param_1 + 0x20) == puVar3) {
    *(ushort **)(param_1 + 0x20) = local_8;
  }
  else {
    *(ushort **)(local_8 + 2) = puVar4;
    *(ushort **)local_14 = local_8;
  }
  if ((*(int *)(param_1 + 0x14) == 0) && (*(uint *)(param_1 + 4) < 0x80000000)) {
    DAT_004d1a78 = param_1;
    (&DAT_004d1670)[*(int *)(param_1 + 8)] = 1;
  }
  return 1;
}

