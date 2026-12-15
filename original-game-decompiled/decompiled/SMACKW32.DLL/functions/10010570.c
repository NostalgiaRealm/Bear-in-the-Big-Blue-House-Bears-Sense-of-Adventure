/* SMACKW32.DLL 10010570 FUN_10010570 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_10010570(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  undefined4 uVar8;
  int extraout_EDX;
  uint extraout_EDX_00;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *unaff_EDI;
  undefined8 uVar13;
  undefined1 *unaff_retaddr;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar5 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar5) {
      puVar9 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar6 = (undefined1 *)(uVar5 + _DAT_10014cf8);
      do {
        *puVar9 = 1;
        puVar9 = puVar9 + 1;
      } while (puVar9 != puVar6);
      uVar5 = (int)puVar6 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar5 << 4;
  }
  uVar3 = (undefined2)CONCAT31((int3)((uint)in_EAX >> 8),(char)((uint)in_EAX >> 8));
  puVar6 = (undefined1 *)CONCAT22(uVar3,uVar3);
  do {
    while( true ) {
      uVar5 = _DAT_10014b58;
      if (_DAT_10014b54 < _DAT_10014b58) {
        uVar5 = _DAT_10014b54;
      }
      iVar10 = _DAT_10014b50 + uVar5 * -4;
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *unaff_EDI = puVar6;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar11 = (undefined4 *)((int)unaff_EDI + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar11 - _DAT_10014b74);
      _DAT_10014b58 = _DAT_10014b58 - uVar5;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 - uVar5;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar13 = (*_DAT_10015120)();
        return uVar13;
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
      uVar8 = 0;
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar8 = extraout_ECX;
          uVar5 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar11 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar12 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar12 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar12 = puVar12 + 1;
              }
              puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b70);
            }
            for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar12 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar12 = puVar12 + 1;
            }
            (*DAT_10014b8c)(uVar5,uVar8);
            puVar12 = puVar12 + -0x4000;
            for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar12 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b70);
            for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar12 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar12 = puVar12 + 1;
              }
              puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b70);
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
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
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
                    /* WARNING: Could not recover jumptable at 0x10010666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar13 = (*_DAT_10015120)();
      return uVar13;
    }
  } while( true );
}

