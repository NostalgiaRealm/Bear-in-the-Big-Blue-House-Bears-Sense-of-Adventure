/* Tibere.exe 0041bc10 FUN_0041bc10 | reconstructed */

undefined4 FUN_0041bc10(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004a64a0;
  local_c = ExceptionList;
  iVar3 = 0;
  local_4 = 1;
  ExceptionList = &local_c;
  cVar1 = FUN_004768b0(&stack0x00000004,0);
  while ((cVar1 != '\0' && (cVar1 = FUN_004768b0(&stack0x00000010,iVar3), cVar1 != '\0'))) {
    cVar1 = FUN_004768b0(&stack0x00000004,iVar3);
    cVar2 = FUN_004768b0(&stack0x00000010,iVar3);
    if (cVar2 < cVar1) goto LAB_0041bd07;
    cVar1 = FUN_004768b0(&stack0x00000004,iVar3);
    cVar2 = FUN_004768b0(&stack0x00000010,iVar3);
    if (cVar1 < cVar2) goto LAB_0041bcc2;
    iVar3 = iVar3 + 1;
    cVar1 = FUN_004768b0(&stack0x00000004,iVar3);
  }
  cVar1 = FUN_004768b0(&stack0x00000004,iVar3);
  if ((cVar1 != '\0') || (cVar1 = FUN_004768b0(&stack0x00000010,iVar3), cVar1 != '\0')) {
    cVar1 = FUN_004768b0(&stack0x00000004,iVar3);
    if (cVar1 == '\0') {
LAB_0041bcc2:
      local_4 = local_4 & 0xffffff00;
      FUN_00476a80((undefined4 *)&stack0x00000004);
      local_4 = 0xffffffff;
      FUN_00476a80((undefined4 *)&stack0x00000010);
      ExceptionList = local_c;
      return 1;
    }
    cVar1 = FUN_004768b0(&stack0x00000010,iVar3);
    if (cVar1 == '\0') {
LAB_0041bd07:
      local_4 = local_4 & 0xffffff00;
      FUN_00476a80((undefined4 *)&stack0x00000004);
      local_4 = 0xffffffff;
      FUN_00476a80((undefined4 *)&stack0x00000010);
      ExceptionList = local_c;
      return 0xffffffff;
    }
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00476a80((undefined4 *)&stack0x00000004);
  local_4 = 0xffffffff;
  FUN_00476a80((undefined4 *)&stack0x00000010);
  ExceptionList = local_c;
  return 0;
}

