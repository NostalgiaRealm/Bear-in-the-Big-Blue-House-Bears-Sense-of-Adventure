/* SMACKW32.DLL 10003470 _SmackBufferNewPalette@12 | reconstructed */

void _SmackBufferNewPalette_12(int param_1,int param_2,uint param_3)

{
  BYTE BVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  HPALETTE pHVar8;
  byte *pbVar9;
  int iVar10;
  int local_424;
  int local_420;
  PALETTEENTRY *local_41c;
  uint local_418;
  int local_414;
  int local_410;
  byte *local_40c;
  int local_408;
  LOGPALETTE local_404 [128];
  
                    /* 0x3470  19  _SmackBufferNewPalette@12 */
  if ((param_1 != 0) && (*(undefined4 *)(param_1 + 0x444) = 1, 0xff < *(uint *)(param_1 + 0x2c))) {
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar6 = 0;
      uVar4 = *(uint *)(param_1 + 0x34);
      do {
        uVar7 = uVar6;
        if (uVar4 == uVar6) {
          uVar7 = *(uint *)(param_1 + 0x38);
        }
        BVar1 = *(BYTE *)(param_1 + 0x3d + uVar7 * 4);
        local_404[0].palPalEntry[uVar7].peRed = *(BYTE *)(param_1 + 0x3e + uVar7 * 4);
        uVar6 = uVar7 + 1;
        local_404[0].palPalEntry[uVar7].peGreen = BVar1;
        local_404[0].palPalEntry[uVar7].peBlue = *(BYTE *)(param_1 + 0x38 + uVar6 * 4);
        local_404[0].palPalEntry[uVar7].peFlags = '\0';
      } while (uVar6 < 0x100);
    }
    local_408 = 1;
    local_420 = 2;
    local_424 = 0;
    local_414 = 3;
    if (((param_3 & 4) != 0) && (local_414 = 4, (param_3 & 8) != 0)) {
      local_424 = 1;
      local_408 = 2;
      local_420 = 3;
    }
    iVar10 = local_424;
    if ((param_3 & 2) != 0) {
      local_424 = local_420;
      local_420 = iVar10;
    }
    if ((param_3 & 1) != 0) {
      local_424 = local_424 * 2;
      local_408 = local_408 * 2;
      local_420 = local_420 * 2;
      local_414 = local_414 * 2;
    }
    local_418 = *(uint *)(param_1 + 0x34);
    local_410 = local_414 * *(int *)(param_1 + 0x34) + param_2;
    if (local_418 < *(uint *)(param_1 + 0x38)) {
      local_41c = local_404[0].palPalEntry + local_418;
      local_40c = (byte *)(param_1 + 0x3e + local_418 * 4);
      do {
        bVar5 = *(byte *)(local_410 + local_424);
        bVar2 = *(byte *)(local_410 + local_408);
        bVar3 = *(byte *)(local_410 + local_420);
        local_410 = local_410 + local_414;
        uVar4 = *(uint *)(param_1 + 0x38);
        if (uVar4 < 0x100) {
          pbVar9 = (byte *)(param_1 + 0x3e + uVar4 * 4);
          iVar10 = 0x100 - uVar4;
          do {
            if (((*pbVar9 == bVar5) && (pbVar9[-1] == bVar2)) && (pbVar9[-2] == bVar3)) {
              if ((bVar5 & 3) == 3) {
                bVar5 = bVar5 - 1;
              }
              else {
                bVar5 = bVar5 + 1;
              }
            }
            pbVar9 = pbVar9 + 4;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        local_41c->peRed = bVar5;
        *local_40c = bVar5;
        local_41c->peGreen = bVar2;
        local_40c[-1] = bVar2;
        local_41c->peBlue = bVar3;
        local_418 = local_418 + 1;
        local_40c[-2] = bVar3;
        uVar4 = *(uint *)(param_1 + 0x38);
        local_41c->peFlags = '\x04';
        local_41c = local_41c + 1;
        local_40c = local_40c + 4;
      } while (local_418 < uVar4);
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
      }
      local_404[0].palNumEntries = (WORD)*(undefined4 *)(param_1 + 0x2c);
      local_404[0].palVersion = 0x300;
      pHVar8 = CreatePalette(local_404);
      *(HPALETTE *)(param_1 + 0x458) = pHVar8;
      if (*(int *)(param_1 + 8) == 5) {
        if (DAT_10014024 == (code *)0x0) {
          (*DAT_10015de0)(*(undefined4 *)(param_1 + 0x45c),0,*(undefined4 *)(param_1 + 0x2c),
                          param_1 + 0x3c);
        }
        else {
          (*DAT_10014024)();
        }
      }
    }
    else {
      FUN_10003700(param_1);
    }
    if (0x100 < *(uint *)(param_1 + 0x28)) {
      *(undefined4 *)(param_1 + 0x440) = 1;
    }
    if (*(uint **)(param_1 + 0x484) != (uint *)0x0) {
      _SmackBlitSetPalette_12(*(uint **)(param_1 + 0x484),param_1 + 0x3c,*(uint *)(param_1 + 0x43c))
      ;
    }
  }
  return;
}

