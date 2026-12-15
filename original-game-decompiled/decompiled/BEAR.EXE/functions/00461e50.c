/* BEAR.EXE 00461e50 FUN_00461e50 | reconstructed */

int __thiscall FUN_00461e50(void *this,char *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined **local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [3];
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ad580;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_50 = &PTR_FUN_004b5448;
  local_3c = &PTR_FUN_004b1000;
  local_38 = 0;
  local_34 = 0;
  local_4 = 1;
  FUN_0047a110(local_30);
  local_14 = 0;
  local_18 = 0;
  local_10 = 0;
  local_1c = &PTR_FUN_004b97a4;
  local_50 = &PTR_FUN_004b9778;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_4c = 0;
  local_24 = 0;
  local_20 = 0;
  local_1f = 0;
  local_4 = 2;
  FUN_0047a2f0(local_30,param_1);
  iVar1 = *(int *)((int)this + 0xa8);
  iVar3 = 0;
  iVar5 = iVar1 + -1;
  iVar4 = iVar5 / 2;
  if (iVar1 == 0) {
    iVar4 = (param_2 != '\0') - 1;
  }
  else {
    if (0 < iVar5) {
      do {
        iVar2 = FUN_00461e30(*(int *)((int)this + 0xb0) + iVar4 * 0x44,(int)&local_50);
        if (iVar2 < 1) {
          if (-1 < iVar2) goto LAB_00461ff3;
          iVar3 = iVar4 + 1;
        }
        else {
          iVar5 = iVar4 + -1;
        }
        iVar4 = (iVar5 + iVar3) / 2;
      } while (iVar3 < iVar5);
    }
    iVar5 = iVar4 * 0x44;
    iVar3 = FUN_00461e30(iVar5 + *(int *)((int)this + 0xb0),(int)&local_50);
    if (iVar3 != 0) {
      if (param_2 == '\0') {
        iVar4 = -1;
      }
      else {
        while ((0 < iVar4 &&
               (iVar3 = FUN_00461e30(iVar5 + *(int *)((int)this + 0xb0),(int)&local_50), 0 < iVar3))
              ) {
          iVar4 = iVar4 + -1;
          iVar5 = iVar5 + -0x44;
        }
        if (iVar4 < iVar1) {
          iVar5 = iVar4 * 0x44;
          do {
            iVar3 = FUN_00461e30(iVar5 + *(int *)((int)this + 0xb0),(int)&local_50);
            if (-1 < iVar3) break;
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 0x44;
          } while (iVar4 < iVar1);
        }
      }
    }
  }
LAB_00461ff3:
  local_4 = 5;
  local_1c = &PTR_FUN_004b1238;
  FUN_00465540((int)&local_1c);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_0047a240(local_30);
  *unaff_FS_OFFSET = local_c;
  return iVar4;
}

