/* SMACKW32.DLL 1000eb90 FUN_1000eb90 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000eb90(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar3 = DAT_10014b18;
  if (DAT_10014bc0 < 0xd) {
    uVar10 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar10 << (DAT_10014bc0 - 1 & 0x1f) | unaff_EBP;
    uVar10 = *(uint *)(DAT_10014af4 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
  }
  else {
    uVar10 = *(uint *)(DAT_10014af4 + (unaff_EBP & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = unaff_EBP >> (bVar6 & 0x1f);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar10 = uVar10 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar10 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar10;
  }
  if (*DAT_10014b14 != uVar10) {
    uVar1 = *DAT_10014b14;
    DAT_10014b68 = uVar10;
    *DAT_10014b14 = uVar10;
    puVar7 = DAT_10014b1c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar2;
  }
  puVar3 = DAT_10014b08;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar9;
    uVar1 = *(uint *)(DAT_10014af0 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af0 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar5 = CONCAT31((int3)(uVar10 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar8) {
    cVar4 = DAT_10014bc0 + -1;
    if (cVar4 == '\0') {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar4 = ' ';
    }
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar4);
    uVar10 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar1 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar10 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b04 != uVar1) {
    uVar9 = *DAT_10014b04;
    DAT_10014b68 = uVar10;
    *DAT_10014b04 = uVar1;
    puVar7 = DAT_10014b0c;
    uVar1 = *puVar3;
    *puVar3 = uVar9;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar10;
}

