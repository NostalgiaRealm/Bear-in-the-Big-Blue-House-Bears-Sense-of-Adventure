/* SMACKW32.DLL 100083e0 FUN_100083e0 | reconstructed */

uint FUN_100083e0(void)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_30;
  ushort uStack_2a;
  undefined2 local_22;
  int iStack_4;
  
  local_22 = 2;
  local_30 = 0;
  uVar2 = (*DAT_10015e34)(&local_30,0);
  if (((short)uVar2 != 0) && ((short)uVar2 != 0xcb)) {
    return uVar2 & 0xffffff00;
  }
  *(int *)(iStack_4 + 0x44) =
       (int)(((ulonglong)uStack_2a * (ulonglong)*(uint *)(iStack_4 + 0x14)) /
            (ulonglong)DAT_100147a4);
  puVar3 = (undefined4 *)radmalloc(0x30);
  *(undefined4 **)(iStack_4 + 0x60) = puVar3;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  iVar4 = radmalloc(*(int *)(iStack_4 + 0x44) + 0x38);
  *(int *)(*(int *)(iStack_4 + 0x60) + 4) = iVar4;
  puVar3 = *(undefined4 **)(iStack_4 + 0x60);
  if (puVar3[1] == 0) {
    return (uint)puVar3 & 0xffffff00;
  }
  *(undefined4 *)(iStack_4 + 0x68) = *(undefined4 *)(iStack_4 + 0x44);
  *puVar3 = 0x81000000;
  uVar1 = ((ulonglong)DAT_10014798 * 0x100) / (ulonglong)*(uint *)(iStack_4 + 0x48);
  *(short *)(*(int *)(iStack_4 + 0x60) + 0x14) = (short)uVar1;
  *(int *)(iStack_4 + 0x3c) = DAT_100147a8;
  DAT_100147a8 = iStack_4;
  return CONCAT31((int3)(uVar1 >> 8),1);
}

