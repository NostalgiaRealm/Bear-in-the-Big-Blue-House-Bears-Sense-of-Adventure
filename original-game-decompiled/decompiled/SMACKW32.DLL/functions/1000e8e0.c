/* SMACKW32.DLL 1000e8e0 FUN_1000e8e0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000e8e0(void)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar2 = DAT_10014b38;
  if (DAT_10014bc0 < 0xb) {
    uVar9 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar8 = uVar9 << (DAT_10014bc0 - 1 & 0x1f) | unaff_EBP;
    uVar9 = *(uint *)(DAT_10014afc + (uVar8 & 0x3ff) * 4);
    bVar5 = (byte)uVar9;
    uVar8 = uVar8 >> (bVar5 & 0x1f);
    cVar3 = (DAT_10014bc0 + 0x10) - bVar5;
    puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
    uVar9 = *puVar6;
    sVar7 = (short)uVar9;
  }
  else {
    uVar9 = *(uint *)(DAT_10014afc + (unaff_EBP & 0x3ff) * 4);
    bVar5 = (byte)uVar9;
    uVar8 = unaff_EBP >> (bVar5 & 0x1f);
    cVar3 = DAT_10014bc0 - bVar5;
    puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
    uVar9 = *puVar6;
    sVar7 = (short)uVar9;
  }
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),cVar3);
  while (DAT_10014bc0 = (byte)uVar4, (short)DAT_10014bd0 == sVar7) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar8 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar8 & 1) == 0) {
      uVar9 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar9);
    uVar9 = *puVar6;
    uVar8 = uVar8 >> 1;
    sVar7 = (short)uVar9;
  }
  uVar8 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar9 >> 0x10));
  if (*DAT_10014b34 != uVar9) {
    uVar1 = *DAT_10014b34;
    DAT_10014b68 = uVar8;
    *DAT_10014b34 = uVar9;
    puVar6 = DAT_10014b3c;
    uVar9 = *puVar2;
    *puVar2 = uVar1;
    uVar8 = DAT_10014b68;
    *puVar6 = uVar9;
  }
  _DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar8 & 0xfc));
                    /* WARNING: Jumptable at 0x1000e9cd did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar8 & 3) * 4))();
  return;
}

