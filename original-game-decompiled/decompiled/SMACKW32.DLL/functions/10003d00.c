/* SMACKW32.DLL 10003d00 _SmackBufferClear@8 | reconstructed */

void _SmackBufferClear_8(int param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
                    /* 0x3d00  13  _SmackBufferClear@8 */
  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x448);
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      do {
        uVar2 = *(uint *)(param_1 + 0x10);
        puVar5 = puVar3;
        for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
          puVar5 = puVar5 + 1;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar5 = param_2;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        iVar4 = iVar4 + 1;
        puVar3 = (undefined4 *)((int)puVar3 + *(int *)(param_1 + 0x18));
      } while (iVar4 < *(int *)(param_1 + 0x14));
    }
  }
  return;
}

