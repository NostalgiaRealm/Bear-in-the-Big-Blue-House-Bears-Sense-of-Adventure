/* SMACKW32.DLL 1000f1e0 FUN_1000f1e0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000f1e0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar9;
  uint uVar10;
  undefined1 *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar11;
  undefined4 *unaff_EDI;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    puVar7 = (undefined1 *)(_DAT_10014cf4 + 0xf >> 4);
    unaff_EBX = (undefined1 *)(DAT_10014cf0 >> 4);
    if (unaff_EBX != puVar7) {
      unaff_EBX = unaff_EBX + _DAT_10014cf8;
      puVar7 = puVar7 + _DAT_10014cf8;
      do {
        *unaff_EBX = 1;
        unaff_EBX = unaff_EBX + 1;
      } while (unaff_EBX != puVar7);
      puVar7 = puVar7 + -_DAT_10014cf8;
    }
    DAT_10014cf0 = (int)puVar7 << 4;
  }
  do {
    while( true ) {
      uVar4 = (*_DAT_10015110)();
      DAT_10014b68 = unaff_EBP;
      _DAT_10014b6c = unaff_ESI;
      uVar5 = (*(code *)(&PTR_FUN_10014d00)[uVar4 & 0xff])();
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar5 & 0xff) * 2));
      *unaff_EDI = uVar8;
      puVar12 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      unaff_EBP = DAT_10014b68;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      puStack_4 = (undefined1 *)0x1000f338;
      uVar13 = (*(code *)(&PTR_FUN_10014d00)[uVar4 >> 8 & 0xff])();
      uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar4 = (uint)uVar13;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      unaff_ESI = _DAT_10014b6c;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      uVar6 = CONCAT22((undefined2)DAT_10015170,
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x18) * 2));
      unaff_EBX = (undefined1 *)0x0;
      *puVar12 = uVar6;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      uVar8 = 0;
      *puVar12 = uVar6;
      uVar10 = _DAT_10014b50;
      puVar7 = (undefined1 *)CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
      *(undefined1 **)((int)puVar12 + (4 - _DAT_10014b50)) = puVar7;
      iVar2 = _DAT_10014b50 - uVar10;
      *(undefined1 **)((int)puVar12 + iVar2 + 4) = puVar7;
      unaff_EDI = (undefined4 *)((int)puVar12 + (iVar2 - _DAT_10014b5c));
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f41a. Too many branches */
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
          uVar8 = extraout_ECX;
          uVar9 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = puVar7;
          if (uVar1 != 0xffff) {
            puVar12 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar11 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar10 = (uint)DAT_10014b90[5]; uVar10 != 0; uVar10 = uVar10 - 1) {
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
            for (uVar10 = (uint)puVar3[6]; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            (*DAT_10014b8c)(uVar9,uVar8,unaff_ESI,0x1000f4e3);
            puVar11 = puVar11 + -0x4000;
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar10 != 0; uVar10 = uVar10 - 1)
            {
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
            return CONCAT44(uVar9,(uint)*(ushort *)(extraout_EDX + 0x1e));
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
                    /* WARNING: Could not recover jumptable at 0x1000f444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar13 = (*_DAT_10015120)();
      return uVar13;
    }
  } while( true );
}

