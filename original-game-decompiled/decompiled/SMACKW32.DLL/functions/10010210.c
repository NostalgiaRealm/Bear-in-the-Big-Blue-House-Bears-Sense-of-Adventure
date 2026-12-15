/* SMACKW32.DLL 10010210 FUN_10010210 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_10010210(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte extraout_CH;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *unaff_EBX;
  undefined4 *puVar8;
  undefined4 *unaff_EDI;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    puVar6 = (undefined1 *)(_DAT_10014cf4 + 0xf >> 4);
    unaff_EBX = (undefined1 *)(DAT_10014cf0 >> 4);
    if (unaff_EBX != puVar6) {
      unaff_EBX = unaff_EBX + _DAT_10014cf8;
      puVar6 = puVar6 + _DAT_10014cf8;
      do {
        *unaff_EBX = 1;
        unaff_EBX = unaff_EBX + 1;
      } while (unaff_EBX != puVar6);
      puVar6 = puVar6 + -_DAT_10014cf8;
    }
    DAT_10014cf0 = (int)puVar6 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*_DAT_10015110)();
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = uVar4;
      puVar9 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      *puVar9 = uVar4;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = unaff_EBX;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = unaff_EBX;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      puStack_4 = (undefined1 *)0x100102ac;
      uVar10 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      puVar6 = (undefined1 *)uVar10;
      *puVar9 = puVar6;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = puVar6;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = unaff_EBX;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar9 - _DAT_10014b5c);
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100102dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*_DAT_10015120)();
        return uVar10;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      uVar7 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar6 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar6 = 0;
        }
        return CONCAT44(puStack_4,puVar6);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar7 = extraout_ECX_00;
          uVar4 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = puVar6;
          if (uVar1 != 0xffff) {
            puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar3 = (uint)DAT_10014b90[5]; uVar3 != 0; uVar3 = uVar3 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            }
            for (uVar3 = (uint)puVar2[6]; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            (*DAT_10014b8c)(uVar4,uVar7);
            puVar8 = puVar8 + -0x4000;
            for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar3 != 0; uVar3 = uVar3 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar4,(uint)*(ushort *)(extraout_EDX + 0x1e));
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
                    /* WARNING: Could not recover jumptable at 0x10010314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (*_DAT_10015120)();
      return uVar10;
    }
  } while( true );
}

