/* SMACKW32.DLL 1000f7f0 FUN_1000f7f0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000f7f0(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint in_EAX;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 uVar9;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *unaff_EDI;
  undefined8 uVar15;
  undefined1 *unaff_retaddr;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar5 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar5) {
      puVar11 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar6 = (undefined1 *)(uVar5 + _DAT_10014cf8);
      do {
        *puVar11 = 1;
        puVar11 = puVar11 + 1;
      } while (puVar11 != puVar6);
      uVar5 = (int)puVar6 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar5 << 4;
  }
  uVar1 = *(undefined2 *)((int)&DAT_10015170 + (in_EAX >> 8 & 0xff) * 2);
  puVar6 = (undefined1 *)CONCAT22(uVar1,uVar1);
  do {
    while( true ) {
      uVar5 = _DAT_10014b58;
      if (_DAT_10014b54 < _DAT_10014b58) {
        uVar5 = _DAT_10014b54;
      }
      iVar12 = _DAT_10014b50 + uVar5 * -8;
      iVar8 = uVar5 * 2;
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *unaff_EDI = puVar6;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar13 = (undefined4 *)((int)unaff_EDI + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar13 - _DAT_10014b74);
      uVar5 = uVar5 & 0x7fffffff;
      _DAT_10014b58 = _DAT_10014b58 - uVar5;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 - uVar5;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar15 = (*_DAT_10015120)();
        return uVar15;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar6 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar6 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar6);
      }
      uVar9 = 0;
      do {
        puVar3 = DAT_10014b90;
        uVar2 = *DAT_10014b90;
        if (uVar2 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar9 = extraout_ECX;
          uVar5 = extraout_EDX_00;
        }
        else if (uVar2 != 0xfffe) {
          if (uVar2 != 0xffff) {
            puVar13 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar14 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar10 = (uint)DAT_10014b90[5]; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar14 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar14 = puVar14 + 1;
              }
              puVar14 = (undefined4 *)((int)puVar14 + _DAT_10014b70);
            }
            for (uVar10 = (uint)puVar3[6]; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar14 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar14 = puVar14 + 1;
            }
            (*DAT_10014b8c)(uVar5,uVar9);
            puVar14 = puVar14 + -0x4000;
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              *puVar14 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar14 = puVar14 + 1;
            }
            puVar14 = (undefined4 *)((int)puVar14 + _DAT_10014b70);
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar14 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar14 = puVar14 + 1;
              }
              puVar14 = (undefined4 *)((int)puVar14 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar5,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar3[1];
        _DAT_10014b58 = (uint)puVar3[2];
        _DAT_10014b5c = (uint)puVar3[3];
        _DAT_10014b74 = (uint)puVar3[4];
        _DAT_10014b78 = (uint)puVar3[5];
        DAT_10014b60 = (uint)puVar3[8];
        unaff_EDI = *(undefined4 **)(puVar3 + 6);
        DAT_10014b90 = puVar3 + 9;
        puVar6 = unaff_retaddr;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b54 = _DAT_10014b54 - uVar5;
    _DAT_10014b58 = DAT_10014b64;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar15 = (*_DAT_10015120)();
      return uVar15;
    }
  } while( true );
}

