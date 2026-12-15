/* BEAR.EXE 0041d410 FUN_0041d410 | reconstructed */

undefined4 __fastcall FUN_0041d410(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *this;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  iVar4 = param_1[0x27];
  if (iVar4 < param_1[0x23]) {
    iVar3 = iVar4 * 0xc;
    do {
      iVar1 = param_1[0x27];
      if (iVar4 == iVar1) {
        pcVar5 = *(char **)(param_1[0x25] + 4 + iVar3);
        this = (void *)param_1[0x4b4];
LAB_0041d4cf:
        FUN_00483660(this,pcVar5);
      }
      else {
        if (iVar4 == iVar1 + 1) {
          pcVar5 = *(char **)(param_1[0x25] + 4 + iVar3);
          this = (void *)param_1[0x4b5];
          goto LAB_0041d4cf;
        }
        if (iVar4 == iVar1 + 2) {
          pcVar5 = *(char **)(param_1[0x25] + 4 + iVar3);
          this = (void *)param_1[0x4b6];
          goto LAB_0041d4cf;
        }
        if (iVar4 == iVar1 + 3) {
          pcVar5 = *(char **)(param_1[0x25] + 4 + iVar3);
          this = (void *)param_1[0x4b7];
          goto LAB_0041d4cf;
        }
        if (iVar4 == iVar1 + 4) {
          pcVar5 = *(char **)(param_1[0x25] + 4 + iVar3);
          this = (void *)param_1[0x4b8];
          goto LAB_0041d4cf;
        }
        if (iVar4 == iVar1 + 5) {
          this = (void *)param_1[0x4b9];
          pcVar5 = *(char **)(param_1[0x25] + 4 + iVar3);
          goto LAB_0041d4cf;
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < param_1[0x23]);
  }
  uVar2 = (**(code **)(*param_1 + 0xa8))();
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

