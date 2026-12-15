/* BEAR.EXE 0041d500 FUN_0041d500 | reconstructed */

undefined4 __fastcall FUN_0041d500(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 local_18 [3];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac1e0;
  *unaff_FS_OFFSET = &local_c;
  iVar2 = *(int *)(param_1 + 0x8c);
  *(int *)(param_1 + 0x98) = iVar2;
  while (1 < iVar2) {
    iVar2 = iVar2 + -1;
    if (0 < iVar2) {
      iVar5 = 0;
      iVar4 = 0;
      do {
        iVar1 = iVar4 + 1;
        uStack_3c = 0x41d553;
        iVar3 = FUN_00480010((void *)(param_1 + 0x88),iVar1);
        uStack_48 = 0x41d562;
        FUN_0047a1e0(auStack_40,iVar3);
        local_4 = 0;
        uStack_48 = 0x41d576;
        iVar4 = FUN_00480010((void *)(param_1 + 0x88),iVar4);
        FUN_0047a1e0(auStack_4c,iVar4);
        local_4 = 0xffffffff;
        iVar4 = FUN_0041d2b0();
        if (iVar4 == -1) {
          uStack_3c = 0x41d5ab;
          FUN_0047a1e0(local_18,*(int *)(param_1 + 0x94) + iVar5);
          local_4 = 1;
          uStack_3c = 0x41d5c9;
          FUN_0047a310((void *)(iVar5 + *(int *)(param_1 + 0x94)),
                       iVar5 + 0xc + *(int *)(param_1 + 0x94));
          uStack_3c = 0x41d5db;
          FUN_0047a310((void *)(*(int *)(param_1 + 0x94) + iVar5 + 0xc),(int)local_18);
          local_4 = 0xffffffff;
          FUN_0047a240(local_18);
        }
        iVar5 = iVar5 + 0xc;
        iVar4 = iVar1;
      } while (iVar1 < iVar2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

