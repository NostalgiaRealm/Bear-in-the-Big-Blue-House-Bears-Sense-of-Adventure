/* SMACKW32.DLL 1000fc80 FUN_1000fc80 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000fc80(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_EDI;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar4 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar4) {
      puVar8 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar8 = 1;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  do {
    while( true ) {
      uVar4 = (*_DAT_10015100)();
      *unaff_EDI = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      unaff_EDI[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                              *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      puVar10 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      uVar4 = (*_DAT_10015100)();
      *puVar10 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                          *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      puVar10[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      uVar4 = (*_DAT_10015100)();
      *puVar10 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                          *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      puVar10[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      puStack_4 = (undefined1 *)0x1000fdc9;
      uVar11 = (*_DAT_10015100)();
      uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar7 = (uint)uVar11;
      *puVar10 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar7 >> 8 & 0xff) * 2),
                          *(undefined2 *)((int)&DAT_10015170 + (uVar7 & 0xff) * 2));
      uVar4 = uVar7 >> 0x10 & 0xff;
      puVar10[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (int)(uVar7 >> 0x18) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + uVar4 * 2));
      unaff_EDI = (undefined4 *)((int)puVar10 - _DAT_10014b5c);
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fe28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar11 = (*_DAT_10015120)();
        return uVar11;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar5 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar5 = 0;
        }
        return CONCAT44(puStack_4,puVar5);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar4 = extraout_ECX;
          uVar6 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)(uVar7 >> 0x18);
          if (uVar1 != 0xffff) {
            puVar10 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar9 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar3 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar3 = DAT_10014b64 * 2;
              }
              for (; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar9 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            (*DAT_10014b8c)(uVar6,uVar4);
            puVar9 = puVar9 + -0x4000;
            for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar4 != 0; uVar4 = uVar4 - 1) {
              uVar7 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar7 = DAT_10014b64 * 2;
              }
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar9 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar6,(uint)*(ushort *)(extraout_EDX + 0x1e));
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
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b58 = DAT_10014b64;
    _DAT_10014b54 = _DAT_10014b54 + -1;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fe54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar11 = (*_DAT_10015120)();
      return uVar11;
    }
  } while( true );
}

