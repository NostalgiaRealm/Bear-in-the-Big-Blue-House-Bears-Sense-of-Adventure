/* SMACKW32.DLL 1000ed40 FUN_1000ed40 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000ed40(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  short sVar5;
  uint uVar6;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar7;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b38;
  if (DAT_10014bc0 < 0x21) {
    uVar7 = *unaff_ESI << (CONCAT31((int3)((uint)param_1 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar6 = *(uint *)(DAT_10014afc + ((uint)uVar7 & 0x3ff) * 4);
    DAT_10014bc0 = (DAT_10014bc0 + 0x20) - (char)uVar6;
    uVar7 = uVar7 >> (uVar6 & in_MM5);
    puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
    uVar6 = *puVar4;
    sVar5 = (short)uVar6;
  }
  else {
    uVar6 = *(uint *)(DAT_10014afc + ((uint)in_MM0 & 0x3ff) * 4);
    DAT_10014bc0 = DAT_10014bc0 - (char)uVar6;
    uVar7 = in_MM0 >> (uVar6 & in_MM5);
    puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
    uVar6 = *puVar4;
    sVar5 = (short)uVar6;
  }
  while ((short)DAT_10014bd0 == sVar5) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar6 = uVar6 >> 0xd & 0xffff8;
    if ((uVar7 & 1) == 0) {
      uVar6 = 4;
    }
    puVar4 = (uint *)((int)puVar4 + uVar6);
    uVar6 = *puVar4;
    uVar7 = uVar7 >> 1;
    sVar5 = (short)uVar6;
  }
  uVar2 = uVar6 >> 0x10;
  uVar6 = uVar6 & 0xffff | uVar2 << 0x10;
  if (*DAT_10014b34 != uVar6) {
    uVar1 = *DAT_10014b34;
    *DAT_10014b34 = uVar6;
    puVar4 = DAT_10014b3c;
    uVar6 = *puVar3;
    *puVar3 = uVar1;
    *puVar4 = uVar6;
  }
  _DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar2 & 0xfc));
                    /* WARNING: Jumptable at 0x1000ee39 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar2 & 3) * 4))();
  return;
}

