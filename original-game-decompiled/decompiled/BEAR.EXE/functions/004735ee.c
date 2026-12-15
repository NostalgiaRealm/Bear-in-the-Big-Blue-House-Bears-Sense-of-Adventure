/* BEAR.EXE 004735ee FUN_004735ee | reconstructed */

void __fastcall FUN_004735ee(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1 + 0x24);
  puVar3 = (ushort *)0x0;
  puVar2 = *(ushort **)(param_1 + 0x1c);
  if (puVar2 != *(ushort **)(param_1 + 0x20)) {
    do {
      if ((*(byte *)((int)puVar2 + 3) & 2) != 0) {
        puVar2[2] = 0;
        puVar2[3] = 0;
        if (puVar3 != (ushort *)0x0) {
          uVar1 = *puVar3;
          if ((puVar2 == (ushort *)((int)puVar3 + (uint)uVar1)) &&
             ((uint)*puVar2 + (uint)uVar1 < 0x10000)) {
            *puVar3 = *puVar2 + uVar1;
            goto LAB_00473644;
          }
        }
        *(ushort **)local_8 = puVar2;
        local_8 = puVar2 + 2;
        puVar3 = puVar2;
      }
LAB_00473644:
      puVar2 = (ushort *)((int)puVar2 + (uint)*puVar2);
    } while (puVar2 != *(ushort **)(param_1 + 0x20));
  }
  local_8[0] = 0;
  local_8[1] = 0;
  return;
}

