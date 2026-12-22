/* Tibere.exe 0045eba0 FUN_0045eba0 | reconstructed */

int __thiscall FUN_0045eba0(void *this,char *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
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
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a77d0;
  local_c = ExceptionList;
  local_50 = &PTR_FUN_004af5cc;
  local_3c = &PTR_FUN_004ab310;
  local_38 = 0;
  local_34 = 0;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00476970(local_30);
  local_14 = 0;
  local_18 = 0;
  local_10 = 0;
  local_1c = &PTR_FUN_004b37ec;
  local_50 = &PTR_FUN_004b37c0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_4c = 0;
  local_24 = 0;
  local_20 = 0;
  local_1f = 0;
  local_4 = 2;
  FUN_00476b00(local_30,param_1);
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
        iVar2 = FUN_0045eb80(*(int *)((int)this + 0xb0) + iVar4 * 0x44,(int)&local_50);
        if (iVar2 < 1) {
          if (-1 < iVar2) goto LAB_0045ed3d;
          iVar3 = iVar4 + 1;
        }
        else {
          iVar5 = iVar4 + -1;
        }
        iVar4 = (iVar5 + iVar3) / 2;
      } while (iVar3 < iVar5);
    }
    iVar5 = iVar4 * 0x44;
    iVar3 = FUN_0045eb80(*(int *)((int)this + 0xb0) + iVar5,(int)&local_50);
    if (iVar3 != 0) {
      if (param_2 == '\0') {
        iVar4 = -1;
      }
      else {
        while ((0 < iVar4 &&
               (iVar3 = FUN_0045eb80(*(int *)((int)this + 0xb0) + iVar5,(int)&local_50), 0 < iVar3))
              ) {
          iVar4 = iVar4 + -1;
          iVar5 = iVar5 + -0x44;
        }
        if (iVar4 < iVar1) {
          iVar5 = iVar4 * 0x44;
          do {
            iVar3 = FUN_0045eb80(*(int *)((int)this + 0xb0) + iVar5,(int)&local_50);
            if (-1 < iVar3) break;
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 0x44;
          } while (iVar4 < iVar1);
        }
      }
    }
  }
LAB_0045ed3d:
  local_4 = 5;
  local_1c = &PTR_FUN_004b37f0;
  FUN_00463380((int)&local_1c);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_00476a80(local_30);
  ExceptionList = local_c;
  return iVar4;
}

