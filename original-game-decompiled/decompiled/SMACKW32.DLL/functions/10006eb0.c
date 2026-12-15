/* SMACKW32.DLL 10006eb0 _SmackColorRemapWithTrans@20 | reconstructed */

void _SmackColorRemapWithTrans_20(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uStack_149;
  byte *pbStack_148;
  int local_144;
  int local_140;
  uint uStack_13c;
  int local_138;
  uint uStack_134;
  uint uStack_12c;
  undefined1 auStack_100 [256];
  
                    /* 0x6eb0  30  _SmackColorRemapWithTrans@20 */
  if (param_1 != 0) {
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    if (0x100 < param_3) {
      param_3 = 0x100;
    }
    iVar5 = 2;
    local_138 = 1;
    local_140 = 0;
    local_144 = 3;
    if (((param_4 & 4) != 0) && (local_144 = 4, (param_4 & 8) != 0)) {
      local_140 = 1;
      local_138 = 2;
      iVar5 = 3;
    }
    iVar6 = iVar5;
    if ((param_4 & 2) != 0) {
      iVar6 = local_140;
      local_140 = iVar5;
    }
    if ((param_4 & 1) != 0) {
      local_140 = local_140 * 2;
      local_138 = local_138 * 2;
      iVar6 = iVar6 * 2;
      local_144 = local_144 * 2;
    }
    uStack_13c = 0;
    uVar1 = param_2 + param_3 * local_144;
    uStack_134 = param_2;
    pbStack_148 = (byte *)(param_1 + 0x6c);
    do {
      if (uStack_13c == param_5) {
        auStack_100[uStack_13c] = (char)uStack_13c;
      }
      else {
        uVar9 = uStack_134;
        if (uVar1 <= uStack_134) {
          uVar9 = param_2;
        }
        iVar5 = ((int)(uint)*pbStack_148 >> 2) - (uint)(*(byte *)(local_140 + uVar9) >> 2);
        iVar7 = ((int)(uint)pbStack_148[1] >> 2) - (uint)(*(byte *)(local_138 + uVar9) >> 2);
        iVar4 = ((int)(uint)pbStack_148[2] >> 2) - (uint)(*(byte *)(iVar6 + uVar9) >> 2);
        if (iVar4 * iVar4 + iVar7 * iVar7 + iVar5 * iVar5 == 0) {
          uStack_149 = (undefined1)((int)(uVar9 - param_2) / local_144);
        }
        else {
          uStack_12c = 0x7fffffff;
          uVar3 = param_3;
          while ((uVar3 != 0 &&
                 (((iVar5 = (uint)*pbStack_148 - (uint)*(byte *)(local_140 + uVar9),
                   iVar7 = (uint)pbStack_148[1] - (uint)*(byte *)(local_138 + uVar9),
                   iVar4 = (uint)pbStack_148[2] - (uint)*(byte *)(iVar6 + uVar9),
                   uVar8 = iVar5 * iVar5 + iVar4 * iVar4 + iVar7 * iVar7, uStack_12c <= uVar8 ||
                   (uVar2 = (int)(uVar9 - param_2) / local_144, uStack_149 = (undefined1)uVar2,
                   (uVar2 & 0xff) == param_5)) || (uStack_12c = uVar8, uVar8 != 0))))) {
            uVar9 = uVar9 + local_144;
            if (uVar1 <= uVar9) {
              uVar9 = param_2;
            }
            uVar3 = uVar3 - 1;
          }
        }
        auStack_100[uStack_13c] = uStack_149;
      }
      uStack_134 = uStack_134 + local_144;
      uStack_13c = uStack_13c + 1;
      pbStack_148 = pbStack_148 + 3;
    } while (uStack_13c < 0x100);
    _SmackColorTrans_8(param_1,auStack_100);
  }
  return;
}

