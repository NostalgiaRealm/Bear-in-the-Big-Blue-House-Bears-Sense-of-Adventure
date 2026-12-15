/* BEAR.EXE 00405ac0 FUN_00405ac0 | reconstructed */

int __fastcall FUN_00405ac0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004ab558;
  *unaff_FS_OFFSET = &local_c;
  iVar2 = 0;
  iVar3 = 0;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      bVar1 = FUN_0047a2b0((void *)(*(int *)(param_1 + 0xc) + iVar2),(int)&stack0x00000004);
      if (bVar1) {
        local_4 = 0xffffffff;
        FUN_0047a240((undefined4 *)&stack0x00000004);
        *unaff_FS_OFFSET = local_c;
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 4));
  }
  local_4 = 0xffffffff;
  FUN_0047a240((undefined4 *)&stack0x00000004);
  *unaff_FS_OFFSET = local_c;
  return -1;
}

