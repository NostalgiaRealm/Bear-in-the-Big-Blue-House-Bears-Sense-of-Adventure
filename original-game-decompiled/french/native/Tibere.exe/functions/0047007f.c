/* Tibere.exe 0047007f FUN_0047007f | reconstructed */

void __fastcall FUN_0047007f(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *local_10;
  ushort *local_8;
  
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  puVar3 = (ushort *)(param_1 + 0x24);
  *(int *)(param_1 + 0x18) =
       *(int *)(param_1 + 0x18) + ((uint)(byte)param_2[1] - (uint)*param_2) + 8;
  *(undefined1 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined1 *)((int)param_2 + 3) = 2;
  puVar2 = (ushort *)((uint)*param_2 + (int)param_2);
  local_8 = param_2;
  local_10 = puVar3;
  if (*(int *)(param_1 + 0x28) != 0) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    while ((puVar3 = *(ushort **)local_10, puVar3 != (ushort *)0x0 && (puVar3 <= puVar2))) {
      uVar1 = *local_8;
      if ((uint)uVar1 + (uint)*puVar3 < 0x10000) {
        if (puVar3 == puVar2) {
          *local_8 = uVar1 + *puVar3;
          puVar2 = (ushort *)((uint)*param_2 + (int)param_2);
        }
        else {
          if ((ushort *)((uint)*puVar3 + (int)puVar3) != local_8) goto LAB_00470120;
          *puVar3 = uVar1 + *puVar3;
          local_8 = puVar3;
        }
        *(undefined4 *)local_10 = *(undefined4 *)(puVar3 + 2);
      }
      else {
LAB_00470120:
        local_10 = puVar3 + 2;
      }
    }
  }
  if (*(ushort **)(param_1 + 0x20) == puVar2) {
    *(ushort **)(param_1 + 0x20) = local_8;
  }
  else {
    *(ushort **)(local_8 + 2) = puVar3;
    *(ushort **)local_10 = local_8;
  }
  if ((*(int *)(param_1 + 0x14) == 0) && (*(uint *)(param_1 + 4) < 0x80000000)) {
    DAT_004ccaf0 = param_1;
    (&DAT_004cc6e8)[*(int *)(param_1 + 8)] = 1;
  }
  return;
}

