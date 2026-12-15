/* SMACKW32.DLL 1000b4e0 _SmackBlitClear@32 | reconstructed */

void _SmackBlitClear_32(uint *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                       int param_7,uint param_8)

{
  uint uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_c;
  
                    /* 0xb4e0  3  _SmackBlitClear@32 */
  uVar1 = *param_1 & 0xc0000000;
  if ((int)param_8 < 0) {
    param_8 = -param_8;
  }
  else if (uVar1 != 0) {
    param_8 = (uint)*(ushort *)(param_1[4] + param_8 * 2);
  }
  puVar4 = (undefined4 *)(param_2 + (2 - (uint)(uVar1 == 0)) * param_4 + param_5 * param_3);
  if (uVar1 == 0) {
    while (param_7 != 0) {
      param_7 = param_7 + -1;
      uVar2 = (undefined1)param_8;
      puVar5 = puVar4;
      for (uVar1 = param_6 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar5 = CONCAT22(CONCAT11(uVar2,uVar2),CONCAT11(uVar2,uVar2));
        puVar5 = puVar5 + 1;
      }
      for (uVar1 = param_6 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar5 = uVar2;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + param_3);
    }
  }
  else {
    local_c = param_7;
    if (param_7 != 0) {
      do {
        local_c = local_c + -1;
        uVar3 = (undefined2)param_8;
        puVar5 = puVar4;
        for (uVar1 = param_6 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = CONCAT22(uVar3,uVar3);
          puVar5 = puVar5 + 1;
        }
        for (uVar1 = param_6 & 1; uVar1 != 0; uVar1 = uVar1 - 1) {
          *(undefined2 *)puVar5 = uVar3;
          puVar5 = (undefined4 *)((int)puVar5 + 2);
        }
        puVar4 = (undefined4 *)((int)puVar4 + param_3);
      } while (local_c != 0);
      return;
    }
  }
  return;
}

