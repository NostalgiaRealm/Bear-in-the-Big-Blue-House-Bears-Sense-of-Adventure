/* Tibere.exe 00471880 FUN_00471880 | reconstructed */

int __thiscall FUN_00471880(void *this,char *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **local_20;
  undefined4 local_1c [3];
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8d78;
  local_c = ExceptionList;
  local_20 = &PTR_FUN_004af5cc;
  iVar3 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00476970(local_1c);
  local_20 = &PTR_FUN_004b4a24;
  local_10 = 0;
  local_4 = 1;
  FUN_00476b00(local_1c,param_1);
  iVar1 = *(int *)((int)this + 0x74);
  iVar5 = iVar1 + -1;
  iVar4 = iVar5 / 2;
  if (iVar1 == 0) {
    iVar4 = (param_2 != '\0') - 1;
  }
  else {
    if (0 < iVar5) {
      do {
        iVar2 = FUN_00471860(*(int *)((int)this + 0x7c) + iVar4 * 0x14,(int)&local_20);
        if (iVar2 < 1) {
          if (-1 < iVar2) goto LAB_004719b5;
          iVar3 = iVar4 + 1;
        }
        else {
          iVar5 = iVar4 + -1;
        }
        iVar4 = (iVar5 + iVar3) / 2;
      } while (iVar3 < iVar5);
    }
    iVar5 = iVar4 * 0x14;
    iVar3 = FUN_00471860(*(int *)((int)this + 0x7c) + iVar5,(int)&local_20);
    if (iVar3 != 0) {
      if (param_2 == '\0') {
        iVar4 = -1;
      }
      else {
        while ((0 < iVar4 &&
               (iVar3 = FUN_00471860(*(int *)((int)this + 0x7c) + iVar5,(int)&local_20), 0 < iVar3))
              ) {
          iVar4 = iVar4 + -1;
          iVar5 = iVar5 + -0x14;
        }
        if (iVar4 < iVar1) {
          iVar5 = iVar4 * 0x14;
          do {
            iVar3 = FUN_00471860(*(int *)((int)this + 0x7c) + iVar5,(int)&local_20);
            if (-1 < iVar3) break;
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 0x14;
          } while (iVar4 < iVar1);
        }
      }
    }
  }
LAB_004719b5:
  local_4 = 2;
  FUN_00476a80(local_1c);
  ExceptionList = local_c;
  return iVar4;
}

