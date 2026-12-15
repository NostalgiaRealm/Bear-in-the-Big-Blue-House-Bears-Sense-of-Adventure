/* SMACKW32.DLL 1000f010 FUN_1000f010 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_1000f010(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  char cVar5;
  undefined4 uVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar10;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b18;
  if (DAT_10014bc0 < 0x21) {
    lVar1 = *unaff_ESI;
    unaff_ESI = (longlong *)((int)unaff_ESI + 4);
    uVar10 = lVar1 << (CONCAT31((int3)((uint)param_1 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar2 = *(uint *)(DAT_10014af4 + ((uint)uVar10 & 0xfff) * 4);
    DAT_10014bc0 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
  }
  else {
    uVar2 = *(uint *)(DAT_10014af4 + ((uint)in_MM0 & 0xfff) * 4);
    DAT_10014bc0 = DAT_10014bc0 - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = in_MM0 >> (uVar2 & in_MM5);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  puVar7 = DAT_10014b14;
  if (*DAT_10014b14 != uVar9) {
    uVar2 = *DAT_10014b14;
    *DAT_10014b14 = uVar9;
    puVar7 = DAT_10014b1c;
    uVar3 = *puVar4;
    *puVar4 = uVar2;
    *puVar7 = uVar3;
  }
  puVar4 = DAT_10014b08;
  if (DAT_10014bc0 < 0x21) {
    uVar10 = *unaff_ESI << (CONCAT31((int3)((uint)puVar7 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar10;
    uVar2 = *(uint *)(DAT_10014af0 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  else {
    uVar2 = *(uint *)(DAT_10014af0 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = DAT_10014bc0 - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  uVar6 = CONCAT31((int3)(uVar9 >> 8),cVar5);
  while (DAT_10014bc0 = (byte)uVar6, (short)DAT_10014bd0 == sVar8) {
    uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),DAT_10014bc0 + -1);
    uVar9 = uVar2 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar2 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar2;
  }
  if (*DAT_10014b04 != uVar2) {
    uVar9 = *DAT_10014b04;
    *DAT_10014b04 = uVar2;
    puVar7 = DAT_10014b0c;
    uVar3 = *puVar4;
    *puVar4 = uVar9;
    *puVar7 = uVar3;
  }
  return CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar2 >> 0x10));
}

