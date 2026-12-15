/* SMACKW32.DLL 10007980 FUN_10007980 | reconstructed */

undefined4 *
FUN_10007980(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = param_4 - (int)param_2;
  puVar1 = param_2;
  if ((uVar3 <= param_5) && (puVar1 = param_3, uVar3 != 0)) {
    puVar4 = param_1;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    param_1 = (undefined4 *)((int)param_1 + uVar3);
    param_5 = param_5 - uVar3;
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  if (param_5 != 0) {
    puVar4 = puVar1;
    for (uVar3 = param_5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    puVar1 = (undefined4 *)((int)puVar1 + param_5);
  }
  return puVar1;
}

