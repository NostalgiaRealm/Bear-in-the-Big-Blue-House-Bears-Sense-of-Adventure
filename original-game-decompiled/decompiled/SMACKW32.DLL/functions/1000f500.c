/* SMACKW32.DLL 1000f500 FUN_1000f500 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000f500(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *unaff_EDI;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar6 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar6) {
      puVar9 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar7 = (undefined1 *)(uVar6 + _DAT_10014cf8);
      do {
        *puVar9 = 1;
        puVar9 = puVar9 + 1;
      } while (puVar9 != puVar7);
      uVar6 = (int)puVar7 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar6 << 4;
  }
  do {
    while( true ) {
      uVar4 = (*_DAT_10015100)();
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *unaff_EDI = uVar8;
      puVar12 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar6 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar6;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      uVar4 = (*_DAT_10015100)();
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar6 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar6;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      uVar4 = (*_DAT_10015100)();
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar6 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar6;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      puStack_4 = (undefined1 *)0x1000f68e;
      uVar13 = (*_DAT_10015100)();
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar5 = (uint)uVar13;
      uVar10 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 8 & 0xff) * 2),
                        *(undefined2 *)((int)&DAT_10015170 + (uVar5 & 0xff) * 2));
      *puVar12 = uVar10;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      uVar4 = uVar5 >> 0x10 & 0xff;
      *puVar12 = uVar10;
      uVar6 = _DAT_10014b50;
      uVar10 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (int)(uVar5 >> 0x18) * 2),
                        *(undefined2 *)((int)&DAT_10015170 + uVar4 * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar10;
      iVar2 = _DAT_10014b50 - uVar6;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar10;
      unaff_EDI = (undefined4 *)((int)puVar12 + (iVar2 - _DAT_10014b5c));
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar13 = (*_DAT_10015120)();
        return uVar13;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar7 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar7 = 0;
        }
        return CONCAT44(puStack_4,puVar7);
      }
      do {
        puVar3 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar4 = extraout_ECX;
          uVar8 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)(uVar5 >> 0x18);
          if (uVar1 != 0xffff) {
            puVar12 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar11 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar6 = (uint)DAT_10014b90[5]; uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            }
            for (uVar6 = (uint)puVar3[6]; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            (*DAT_10014b8c)(uVar8,uVar4);
            puVar11 = puVar11 + -0x4000;
            for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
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
        _DAT_10014b50 = (uint)puVar3[1];
        _DAT_10014b58 = (uint)puVar3[2];
        _DAT_10014b5c = (uint)puVar3[3];
        _DAT_10014b74 = (uint)puVar3[4];
        _DAT_10014b78 = (uint)puVar3[5];
        DAT_10014b60 = (uint)puVar3[8];
        unaff_EDI = *(undefined4 **)(puVar3 + 6);
        DAT_10014b90 = puVar3 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b58 = DAT_10014b64;
    _DAT_10014b54 = _DAT_10014b54 + -1;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar13 = (*_DAT_10015120)();
      return uVar13;
    }
  } while( true );
}

