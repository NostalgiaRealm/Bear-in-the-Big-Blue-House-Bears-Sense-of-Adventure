/* SMACKW32.DLL 10011ab0 FUN_10011ab0 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x1000e8ef) */
/* WARNING: Removing unreachable block (ram,0x1000e923) */
/* WARNING: Removing unreachable block (ram,0x1000ed4f) */
/* WARNING: Removing unreachable block (ram,0x1000ed97) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall
FUN_10011ab0(undefined4 param_1,undefined4 param_2,ulonglong *param_3,int param_4,byte *param_5)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  uint *puVar5;
  ushort *puVar6;
  char cVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined4 extraout_ECX;
  undefined4 uVar13;
  short sVar14;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar15;
  undefined4 *puVar16;
  uint *puVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  byte *in_stack_ffffffe4;
  
  _DAT_10014b94 = param_4;
  puVar16 = (undefined4 *)(param_4 + 0xd014);
  DAT_10014bd0 = CONCAT22(DAT_10014bd0._2_2_,(short)*(undefined4 *)(param_4 + 0xd010));
  puVar19 = &DAT_10014b00;
  iVar12 = 4;
  do {
    uVar8 = *puVar16;
    *puVar19 = uVar8;
    puVar3 = (undefined4 *)puVar16[1];
    puVar19[1] = puVar3;
    *puVar3 = uVar8;
    puVar3 = (undefined4 *)puVar16[2];
    puVar19[2] = puVar3;
    *puVar3 = uVar8;
    puVar3 = (undefined4 *)puVar16[3];
    puVar16 = puVar16 + 4;
    puVar19[3] = puVar3;
    puVar19 = puVar19 + 4;
    *puVar3 = uVar8;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  DAT_10014af0 = param_4 + 0x10;
  DAT_10014af4 = param_4 + 0x4010;
  DAT_10014af8 = param_4 + 0x8010;
  DAT_10014afc = param_4 + 0xc010;
  _DAT_10014b9c = *param_5 & 1 ^ 1;
  if ((param_5[2] & 0x80) == 0) {
    DAT_10014ba0 = 0;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_100114b0;
        _DAT_10014b44 = FUN_10011650;
        _DAT_10014b48 = FUN_100117d0;
        _DAT_10014b4c = FUN_10011920;
      }
      else {
        _DAT_10014b40 = (code *)0x10011500;
        _DAT_10014b44 = (code *)0x100116a0;
        _DAT_10014b48 = (code *)0x10011814;
        _DAT_10014b4c = (code *)0x10011970;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_10010210;
        _DAT_10014b44 = FUN_100103d0;
        _DAT_10014b48 = FUN_100117d0;
        _DAT_10014b4c = FUN_10010570;
      }
      else {
        _DAT_10014b40 = (code *)0x10010260;
        _DAT_10014b44 = (code *)0x10010420;
        _DAT_10014b48 = (code *)0x10011814;
        _DAT_10014b4c = (code *)0x100105c0;
      }
      _DAT_10014b98 = 1;
    }
  }
  else {
    DAT_10014ba0 = 1;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_1000f9b0;
        _DAT_10014b44 = FUN_1000fc80;
        _DAT_10014b48 = FUN_1000ff10;
        _DAT_10014b4c = FUN_10010060;
      }
      else {
        _DAT_10014b40 = (code *)0x1000fa00;
        _DAT_10014b44 = (code *)0x1000fcd0;
        _DAT_10014b48 = (code *)0x1000ff54;
        _DAT_10014b4c = (code *)0x100100b0;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_1000f1e0;
        _DAT_10014b44 = FUN_1000f500;
        _DAT_10014b48 = FUN_1000ff10;
        _DAT_10014b4c = FUN_1000f7f0;
      }
      else {
        _DAT_10014b40 = (code *)0x1000f230;
        _DAT_10014b44 = (code *)0x1000f550;
        _DAT_10014b48 = (code *)0x1000ff54;
        _DAT_10014b4c = (code *)0x1000f840;
      }
      _DAT_10014b98 = 1;
    }
  }
  if (_DAT_10014b9c == 0) {
    _DAT_10014b58 = *(uint *)(param_5 + 8);
    DAT_10014b60 = *(uint *)(param_5 + 0xc);
    _DAT_10014b5c = *(uint *)(param_5 + 0x10);
    _DAT_10014b74 = *(uint *)(param_5 + 0x14);
    _DAT_10014b50 = *(uint *)(param_5 + 0x18);
    _DAT_10014b78 = *(uint *)(param_5 + 0x1c);
    DAT_10014b64 = _DAT_10014b58;
    param_5[0x20] = 0;
    param_5[0x21] = 0;
    param_5[0x22] = 0;
    param_5[0x23] = 0;
    param_5[0x2c] = 0;
    param_5[0x2d] = 0;
    param_5[0x2e] = 0;
    param_5[0x2f] = 0;
    param_5[0x30] = 0;
    param_5[0x31] = 0;
    param_5[0x32] = 0;
    param_5[0x33] = 0;
    _DAT_10014cf8 = param_5 + 0x38;
    _DAT_10014cf4 = 0;
    DAT_10014cf0 = 0;
  }
  else {
    DAT_10014b8c = *(code **)(param_5 + 4);
    _DAT_10014b70 = (byte *)(uint)*(ushort *)(param_5 + 8);
    DAT_10014b90 = (ushort *)(param_5 + 10);
    if (_DAT_10014b9c == 0) {
LAB_10011ef0:
      pbVar18 = in_stack_ffffffe4;
      if ((_DAT_10014b9c & 1) == 0) {
        pbVar18 = _DAT_10014cf8 + (DAT_10014cf0 >> 4);
        *pbVar18 = 0;
      }
      return CONCAT44(in_stack_ffffffe4,pbVar18);
    }
    uVar13 = 0;
    in_stack_ffffffe4 = _DAT_10014b70;
    do {
      puVar6 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)(in_stack_ffffffe4,param_2);
        uVar13 = extraout_ECX;
        uVar8 = extraout_EDX_00;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar16 = *(undefined4 **)(DAT_10014b90 + 1);
          pbVar18 = *(byte **)(DAT_10014b90 + 3);
          for (uVar15 = (uint)DAT_10014b90[5]; uVar15 != 0; uVar15 = uVar15 - 1) {
            uVar10 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar10 = DAT_10014b64 * 2;
            }
            for (; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pbVar18 = *puVar16;
              puVar16 = puVar16 + 1;
              pbVar18 = pbVar18 + 4;
            }
            pbVar18 = pbVar18 + (int)_DAT_10014b70;
          }
          for (uVar15 = (uint)puVar6[6]; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pbVar18 = *puVar16;
            puVar16 = puVar16 + 1;
            pbVar18 = pbVar18 + 4;
          }
          (*DAT_10014b8c)(uVar8,uVar13,param_3,0x10011df3);
          pbVar18 = pbVar18 + 0xffff0000;
          for (uVar15 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pbVar18 = *puVar16;
            puVar16 = puVar16 + 1;
            pbVar18 = pbVar18 + 4;
          }
          pbVar18 = pbVar18 + (int)_DAT_10014b70;
          for (uVar15 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar15 != 0; uVar15 = uVar15 - 1) {
            uVar10 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar10 = DAT_10014b64 * 2;
            }
            for (; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pbVar18 = *puVar16;
              puVar16 = puVar16 + 1;
              pbVar18 = pbVar18 + 4;
            }
            pbVar18 = pbVar18 + (int)_DAT_10014b70;
          }
          _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
          DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
          _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
          _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
          _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
          _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
          DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
          DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
          return CONCAT44(uVar8,(uint)*(ushort *)(extraout_EDX + 0x1e));
        }
        goto LAB_10011ef0;
      }
      _DAT_10014b50 = (uint)puVar6[1];
      _DAT_10014b58 = (uint)puVar6[2];
      _DAT_10014b5c = (uint)puVar6[3];
      _DAT_10014b74 = (uint)puVar6[4];
      _DAT_10014b78 = (uint)puVar6[5];
      DAT_10014b60 = (uint)puVar6[8];
      DAT_10014b90 = puVar6 + 9;
      DAT_10014b64 = _DAT_10014b58;
    } while (DAT_10014b60 == 0);
  }
  if ((DAT_10015370 < 2) && ((DAT_10015370 == 1 || (uVar15 = FUN_10012aae(), uVar15 < 2)))) {
    puVar5 = DAT_10014b38;
    puVar17 = (uint *)((int)param_3 + 4);
    _DAT_10015100 = FUN_1000e9e0;
    _DAT_10015110 = FUN_1000eb90;
    _DAT_10015120 = FUN_1000e8e0;
    uVar15 = *(uint *)(DAT_10014afc + ((uint)*param_3 & 0x3ff) * 4);
    bVar9 = (byte)uVar15;
    uVar10 = (uint)*param_3 >> (bVar9 & 0x1f);
    uVar8 = CONCAT31(0x1000e8,'!' - bVar9);
    puVar11 = (uint *)((uVar15 >> 8) + _DAT_10014b94);
    uVar15 = *puVar11;
    sVar14 = (short)uVar15;
    while (DAT_10014bc0 = (char)uVar8, (short)DAT_10014bd0 == sVar14) {
      cVar7 = DAT_10014bc0 + -1;
      if (cVar7 == '\0') {
        uVar10 = *puVar17;
        puVar17 = puVar17 + 1;
        cVar7 = ' ';
      }
      uVar8 = CONCAT31((int3)((uint)uVar8 >> 8),cVar7);
      uVar15 = uVar15 >> 0xd & 0xffff8;
      if ((uVar10 & 1) == 0) {
        uVar15 = 4;
      }
      puVar11 = (uint *)((int)puVar11 + uVar15);
      uVar15 = *puVar11;
      uVar10 = uVar10 >> 1;
      sVar14 = (short)uVar15;
    }
    uVar10 = CONCAT22((short)((uint)uVar8 >> 0x10),(short)(uVar15 >> 0x10));
    if (*DAT_10014b34 != uVar15) {
      uVar2 = *DAT_10014b34;
      DAT_10014b68 = uVar10;
      *DAT_10014b34 = uVar15;
      puVar11 = DAT_10014b3c;
      uVar15 = *puVar5;
      *puVar5 = uVar2;
      uVar10 = DAT_10014b68;
      *puVar11 = uVar15;
    }
    _DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar10 & 0xfc));
                    /* WARNING: Jumptable at 0x1000e9cd did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    uVar20 = (**(code **)(&DAT_10014b40 + (uVar10 & 3) * 4))();
    return uVar20;
  }
  puVar17 = DAT_10014b38;
  _DAT_10015100 = FUN_1000ee40;
  _DAT_10015110 = FUN_1000f010;
  _DAT_10015120 = FUN_1000ed40;
  uVar15 = *(uint *)(DAT_10014afc + ((uint)*param_3 & 0x3ff) * 4);
  DAT_10014bc0 = 'A' - (char)uVar15;
  puVar11 = (uint *)((uVar15 >> 8) + _DAT_10014b94);
  uVar10 = *puVar11;
  sVar14 = (short)uVar10;
  uVar4 = *param_3 >> (ulonglong)(uVar15 & 0xff);
  while ((short)DAT_10014bd0 == sVar14) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar15 = uVar10 >> 0xd & 0xffff8;
    if ((uVar4 & 1) == 0) {
      uVar15 = 4;
    }
    puVar11 = (uint *)((int)puVar11 + uVar15);
    uVar10 = *puVar11;
    uVar4 = uVar4 >> 1;
    sVar14 = (short)uVar10;
  }
  uVar15 = uVar10 >> 0x10;
  uVar10 = uVar10 & 0xffff | uVar15 << 0x10;
  if (*DAT_10014b34 != uVar10) {
    uVar2 = *DAT_10014b34;
    *DAT_10014b34 = uVar10;
    puVar11 = DAT_10014b3c;
    uVar10 = *puVar17;
    *puVar17 = uVar2;
    *puVar11 = uVar10;
  }
  _DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar15 & 0xfc));
                    /* WARNING: Jumptable at 0x1000ee39 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  uVar20 = (**(code **)(&DAT_10014b40 + (uVar15 & 3) * 4))();
  return uVar20;
}

