/* Tibere.exe 00486dd7 FUN_00486dd7 | reconstructed */

void FUN_00486dd7(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_18;
  int local_14;
  void *local_10;
  uint local_c;
  uint local_8;
  
  for (iVar2 = DAT_004ccdd8; 0 < iVar2; iVar2 = *(int *)(iVar2 + 4)) {
    if ((*(int *)(iVar2 + 0x18) == 3) ||
       ((*(int *)(iVar2 + 0x18) == 2 &&
        (*(uint *)(iVar2 + 0x24) <= *(uint *)(*(int *)(iVar2 + 8) + 0x11c))))) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        local_14 = 0;
        local_18 = 0;
        (**(code **)(**(int **)(iVar2 + 0x30) + 0x10))(*(int **)(iVar2 + 0x30),&local_14,&local_18);
        if (0x3fff < (uint)(local_14 - *(int *)(iVar2 + 0xc)) % *(uint *)(iVar2 + 0x34)) {
          uVar4 = *(uint *)(iVar2 + 0x34) - *(int *)(iVar2 + 0xc);
          local_c = 0x4000;
          if (uVar4 < 0x4001) {
            local_c = uVar4;
          }
          local_8 = local_c;
          local_10 = (void *)0x0;
          iVar3 = (**(code **)(**(int **)(iVar2 + 0x30) + 0x2c))
                            (*(int **)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0xc),local_c,&local_10,
                             &local_8,0,0,0);
          if (iVar3 == 0) {
            FUN_00491446(local_10,local_8,*(byte *)(iVar2 + 0x38));
            (**(code **)(**(int **)(iVar2 + 0x30) + 0x4c))
                      (*(int **)(iVar2 + 0x30),local_10,local_8,0,0);
            *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + local_8;
            *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + local_8;
            if (*(uint *)(iVar2 + 0x34) <= *(uint *)(iVar2 + 0xc)) {
              *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x34);
            }
          }
        }
        *(undefined4 *)(iVar2 + 0x18) = 3;
      }
      else {
        *(undefined4 *)(*(int *)(iVar2 + 8) + 0x11c) = *(undefined4 *)(iVar2 + 0x20);
      }
    }
    if (*(int *)(iVar2 + 0x18) == 2) {
      local_14 = 0;
      local_18 = 0;
      (**(code **)(**(int **)(iVar2 + 0x30) + 0x10))(*(int **)(iVar2 + 0x30),&local_14,&local_18);
      if (0x3fff < (uint)(local_14 - *(int *)(iVar2 + 0xc)) % *(uint *)(iVar2 + 0x34)) {
        uVar4 = *(uint *)(iVar2 + 0x34) - *(int *)(iVar2 + 0xc);
        local_8 = 0x4000;
        if (uVar4 < 0x4001) {
          local_8 = uVar4;
        }
        iVar3 = *(int *)(iVar2 + 8);
        uVar4 = *(int *)(iVar2 + 0x24) - *(int *)(iVar3 + 0x11c);
        if (uVar4 <= local_8) {
          local_8 = uVar4;
        }
        FUN_004871a4(iVar3,*(uint *)(iVar3 + 0x11c),0,*(int *)(iVar2 + 0x30),
                     *(undefined4 *)(iVar2 + 0xc),iVar2,local_8,
                     (*(int *)(iVar2 + 0x34) * 1000 + 0xf8300000U) / *(uint *)(iVar2 + 0x10),0,0,1,0
                     ,(int *)0x0);
        piVar1 = (int *)(*(int *)(iVar2 + 8) + 0x11c);
        *piVar1 = *piVar1 + local_8;
        uVar4 = local_8;
        if (*(int *)(iVar2 + 0x14) == 0) {
          uVar4 = 0x4000;
        }
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + uVar4;
        if (*(uint *)(iVar2 + 0x34) <= *(uint *)(iVar2 + 0xc)) {
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x34);
        }
      }
    }
    else if (*(int *)(iVar2 + 0x18) == 0) {
      local_8 = 0;
      local_c = *(uint *)(iVar2 + 0x34);
      if (*(uint *)(iVar2 + 0x24) <= *(uint *)(iVar2 + 0x34)) {
        local_c = *(uint *)(iVar2 + 0x24);
      }
      if (local_c != 0) {
        local_10 = (void *)0x3e8;
        do {
          uVar4 = local_c - local_8;
          if (0x4000 < uVar4) {
            uVar4 = 0x4000;
          }
          local_10 = (void *)((int)local_10 + 500);
          FUN_004871a4(*(int *)(iVar2 + 8),*(uint *)(*(int *)(iVar2 + 8) + 0x11c),0,
                       *(int *)(iVar2 + 0x30),local_8,iVar2,uVar4,(int)local_10,0,0,1,0,(int *)0x0);
          local_8 = local_8 + 0x4000;
          piVar1 = (int *)(*(int *)(iVar2 + 8) + 0x11c);
          *piVar1 = *piVar1 + 0x4000;
        } while (local_8 < local_c);
      }
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(uint *)(iVar2 + 0xc) = local_8 % *(uint *)(iVar2 + 0x34);
    }
  }
  return;
}

