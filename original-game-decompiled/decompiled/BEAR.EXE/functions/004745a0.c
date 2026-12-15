/* BEAR.EXE 004745a0 FUN_004745a0 | reconstructed */

int __cdecl FUN_004745a0(char *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_24;
  undefined4 local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aeb08;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_24 = &PTR_FUN_004b11d0;
  iVar4 = 0;
  local_4 = 0;
  FUN_0047a110(local_20);
  local_24 = &PTR_FUN_004baa38;
  local_14 = 0;
  local_10 = 0;
  local_4 = 1;
  FUN_0047a2f0(local_20,param_1);
  iVar2 = DAT_004d1abc;
  iVar1 = *(int *)(DAT_004d1abc + 4);
  iVar6 = iVar1 + -1;
  iVar5 = iVar6 / 2;
  if (iVar1 == 0) {
    iVar5 = (param_2 != '\0') - 1;
  }
  else {
    if (0 < iVar6) {
      do {
        iVar3 = FUN_00474580(*(int *)(iVar2 + 0xc) + iVar5 * 0x18,(int)&local_24);
        if (iVar3 < 1) {
          if (-1 < iVar3) goto LAB_004746dd;
          iVar4 = iVar5 + 1;
        }
        else {
          iVar6 = iVar5 + -1;
        }
        iVar5 = (iVar6 + iVar4) / 2;
      } while (iVar4 < iVar6);
    }
    iVar6 = iVar5 * 0x18;
    iVar4 = FUN_00474580(*(int *)(iVar2 + 0xc) + iVar6,(int)&local_24);
    if (iVar4 != 0) {
      if (param_2 == '\0') {
        iVar5 = -1;
      }
      else {
        while ((0 < iVar5 &&
               (iVar4 = FUN_00474580(*(int *)(iVar2 + 0xc) + iVar6,(int)&local_24), 0 < iVar4))) {
          iVar5 = iVar5 + -1;
          iVar6 = iVar6 + -0x18;
        }
        if (iVar5 < iVar1) {
          iVar6 = iVar5 * 0x18;
          do {
            iVar4 = FUN_00474580(*(int *)(iVar2 + 0xc) + iVar6,(int)&local_24);
            if (-1 < iVar4) break;
            iVar5 = iVar5 + 1;
            iVar6 = iVar6 + 0x18;
          } while (iVar5 < iVar1);
        }
      }
    }
  }
LAB_004746dd:
  local_4 = 2;
  FUN_0047a240(local_20);
  *unaff_FS_OFFSET = local_c;
  return iVar5;
}

