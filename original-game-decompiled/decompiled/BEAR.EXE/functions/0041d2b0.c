/* BEAR.EXE 0041d2b0 FUN_0041d2b0 | reconstructed */

undefined4 FUN_0041d2b0(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  uint local_4;
  
  local_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004ac1c0;
  *unaff_FS_OFFSET = &local_c;
  iVar3 = 0;
  local_4 = 1;
  cVar1 = FUN_0047a050(&stack0x00000004,0);
  while ((cVar1 != '\0' && (cVar1 = FUN_0047a050(&stack0x00000010,iVar3), cVar1 != '\0'))) {
    cVar1 = FUN_0047a050(&stack0x00000004,iVar3);
    cVar2 = FUN_0047a050(&stack0x00000010,iVar3);
    if (cVar2 < cVar1) goto LAB_0041d3a7;
    cVar1 = FUN_0047a050(&stack0x00000004,iVar3);
    cVar2 = FUN_0047a050(&stack0x00000010,iVar3);
    if (cVar1 < cVar2) goto LAB_0041d362;
    iVar3 = iVar3 + 1;
    cVar1 = FUN_0047a050(&stack0x00000004,iVar3);
  }
  cVar1 = FUN_0047a050(&stack0x00000004,iVar3);
  if ((cVar1 != '\0') || (cVar1 = FUN_0047a050(&stack0x00000010,iVar3), cVar1 != '\0')) {
    cVar1 = FUN_0047a050(&stack0x00000004,iVar3);
    if (cVar1 == '\0') {
LAB_0041d362:
      local_4 = local_4 & 0xffffff00;
      FUN_0047a240((undefined4 *)&stack0x00000004);
      local_4 = 0xffffffff;
      FUN_0047a240((undefined4 *)&stack0x00000010);
      *unaff_FS_OFFSET = local_c;
      return 1;
    }
    cVar1 = FUN_0047a050(&stack0x00000010,iVar3);
    if (cVar1 == '\0') {
LAB_0041d3a7:
      local_4 = local_4 & 0xffffff00;
      FUN_0047a240((undefined4 *)&stack0x00000004);
      local_4 = 0xffffffff;
      FUN_0047a240((undefined4 *)&stack0x00000010);
      *unaff_FS_OFFSET = local_c;
      return 0xffffffff;
    }
  }
  local_4 = local_4 & 0xffffff00;
  FUN_0047a240((undefined4 *)&stack0x00000004);
  local_4 = 0xffffffff;
  FUN_0047a240((undefined4 *)&stack0x00000010);
  *unaff_FS_OFFSET = local_c;
  return 0;
}

