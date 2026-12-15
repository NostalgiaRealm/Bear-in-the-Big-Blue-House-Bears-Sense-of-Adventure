/* SMACKW32.DLL 1000a9b0 _SmackBlitOpen@4 | reconstructed */

uint * _SmackBlitOpen_4(uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  
                    /* 0xa9b0  7  _SmackBlitOpen@4 */
  iVar1 = 0x100;
  bVar5 = (param_1 & 0xc0000000) != 0;
  if ((bool)bVar5) {
    iVar1 = 0x300;
  }
  if ((param_1 & 4) != 0) {
    bVar5 = bVar5 | 2;
    iVar1 = iVar1 + (2 - (uint)(bVar5 == 0)) * 0x10000;
  }
  if (bVar5 != 0) {
    iVar1 = iVar1 + 0x300;
  }
  puVar2 = (uint *)radmalloc(iVar1);
  if (puVar2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar3 = puVar2;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *puVar2 = param_1;
  if (bVar5 == 1) {
    puVar2[4] = (uint)(puVar2 + 0x40);
    puVar2[1] = (uint)(puVar2 + 0xc0);
  }
  else {
    if (bVar5 == 2) {
      puVar3 = puVar2 + 0x40;
    }
    else {
      if (bVar5 != 3) goto LAB_1000aa59;
      puVar2[4] = (uint)(puVar2 + 0x40);
      puVar3 = puVar2 + 0xc0;
    }
    puVar2[1] = (uint)puVar3;
    puVar2[3] = (uint)(puVar3 + 0xc0);
  }
LAB_1000aa59:
  uVar4 = FUN_1000aa80(param_1);
  puVar2[5] = uVar4;
  puVar2[10] = 1;
  return puVar2;
}

