/* BEAR.EXE 00475390 FUN_00475390 | reconstructed */

int __thiscall FUN_00475390(void *this,char *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_20;
  undefined4 local_1c [3];
  undefined4 local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aec78;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_20 = &PTR_FUN_004b5448;
  iVar3 = 0;
  local_4 = 0;
  FUN_0047a110(local_1c);
  local_20 = &PTR_FUN_004baa08;
  local_10 = 0;
  local_4 = 1;
  FUN_0047a2f0(local_1c,param_1);
  iVar1 = *(int *)((int)this + 0x74);
  iVar5 = iVar1 + -1;
  iVar4 = iVar5 / 2;
  if (iVar1 == 0) {
    iVar4 = (param_2 != '\0') - 1;
  }
  else {
    if (0 < iVar5) {
      do {
        iVar2 = FUN_00474580(*(int *)((int)this + 0x7c) + iVar4 * 0x14,(int)&local_20);
        if (iVar2 < 1) {
          if (-1 < iVar2) goto LAB_004754c5;
          iVar3 = iVar4 + 1;
        }
        else {
          iVar5 = iVar4 + -1;
        }
        iVar4 = (iVar5 + iVar3) / 2;
      } while (iVar3 < iVar5);
    }
    iVar5 = iVar4 * 0x14;
    iVar3 = FUN_00474580(*(int *)((int)this + 0x7c) + iVar5,(int)&local_20);
    if (iVar3 != 0) {
      if (param_2 == '\0') {
        iVar4 = -1;
      }
      else {
        while ((0 < iVar4 &&
               (iVar3 = FUN_00474580(*(int *)((int)this + 0x7c) + iVar5,(int)&local_20), 0 < iVar3))
              ) {
          iVar4 = iVar4 + -1;
          iVar5 = iVar5 + -0x14;
        }
        if (iVar4 < iVar1) {
          iVar5 = iVar4 * 0x14;
          do {
            iVar3 = FUN_00474580(*(int *)((int)this + 0x7c) + iVar5,(int)&local_20);
            if (-1 < iVar3) break;
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 0x14;
          } while (iVar4 < iVar1);
        }
      }
    }
  }
LAB_004754c5:
  local_4 = 2;
  FUN_0047a240(local_1c);
  *unaff_FS_OFFSET = local_c;
  return iVar4;
}

