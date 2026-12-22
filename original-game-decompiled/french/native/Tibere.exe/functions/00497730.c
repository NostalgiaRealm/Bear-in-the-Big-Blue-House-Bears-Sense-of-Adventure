/* Tibere.exe 00497730 FUN_00497730 | reconstructed */

undefined4 __cdecl
FUN_00497730(uint param_1,uint param_2,uint *param_3,uint param_4,uint *param_5,uint *param_6)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  short *psVar7;
  short *psVar8;
  ushort *puVar9;
  
  param_3[0x26d] = param_1;
  param_3[0x26e] = param_2;
  param_3[6] = *param_6;
  param_3[5] = *param_5;
  param_3[0x26c] = param_4;
  param_3[3] = 4;
  param_3[4] = 0xf;
  uVar3 = *param_6;
  if (uVar3 != 0x400) {
    if (uVar3 != 0x800) {
      if (uVar3 != 0x1000) {
        return 1;
      }
      param_3[3] = param_3[3] + 1;
      param_3[4] = param_3[4] | 0x20;
    }
    param_3[3] = param_3[3] + 1;
    param_3[4] = param_3[4] | 0x10;
  }
  if (*param_5 == 0) {
    sVar6 = 0;
    uVar3 = 0;
    psVar1 = (short *)((int)param_3 + 0x3a2);
    do {
      *(undefined1 *)((int)param_3 + uVar3 + 0x9c) = 9;
      *psVar1 = sVar6;
      uVar3 = uVar3 + 1;
      sVar6 = sVar6 + 2;
      psVar1 = psVar1 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    if (*param_5 != 1) {
      return 2;
    }
    uVar3 = 0;
    psVar1 = (short *)((int)param_3 + 0x3a2);
    psVar7 = &DAT_004c6ed8;
    do {
      psVar8 = psVar7 + 1;
      *(char *)((int)param_3 + uVar3 + 0x9c) = (&DAT_004c6dd8)[uVar3] + '\x01';
      uVar3 = uVar3 + 1;
      *psVar1 = *psVar7 * 2;
      psVar1 = psVar1 + 1;
      psVar7 = psVar8;
    } while (psVar8 < s_PKWARE_Data_Compression_Library_f_004c70d8);
  }
  uVar2 = 0;
  do {
    if (1 << ((&DAT_004c6da8)[uVar2] & 0x1f) != 0) {
      uVar4 = 0;
      puVar9 = (ushort *)((int)param_3 + uVar3 * 2 + 0x3a2);
      do {
        uVar5 = uVar4 + 1;
        *(char *)((int)param_3 + uVar3 + 0x9c) =
             (&DAT_004c6da8)[uVar2] + (&DAT_004c6db8)[uVar2] + '\x01';
        uVar3 = uVar3 + 1;
        *puVar9 = (short)uVar4 << ((&DAT_004c6db8)[uVar2] + 1 & 0x1f) |
                  (ushort)(byte)(&DAT_004c6dc8)[uVar2] * 2 | 1;
        uVar4 = uVar5;
        puVar9 = puVar9 + 1;
      } while (uVar5 < (uint)(1 << ((&DAT_004c6da8)[uVar2] & 0x1f)));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  FUN_00495c10(param_3 + 0x17,(undefined4 *)&DAT_004c6d68,0x40);
  FUN_00495c10(param_3 + 7,(undefined4 *)&DAT_004c6d28,0x40);
  FUN_004978d0(param_3);
  return 0;
}

