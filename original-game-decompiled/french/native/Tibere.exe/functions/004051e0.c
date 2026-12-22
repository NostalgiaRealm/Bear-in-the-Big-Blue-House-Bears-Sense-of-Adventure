/* Tibere.exe 004051e0 FUN_004051e0 | reconstructed */

int __fastcall FUN_004051e0(int param_1)

{
  void **ppvVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a5818;
  local_c = ExceptionList;
  iVar3 = 0;
  iVar4 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  ppvVar1 = &local_c;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      bVar2 = FUN_00476ac0((void *)(*(int *)(param_1 + 0xc) + iVar3),(int)&stack0x00000004);
      if (bVar2) {
        local_4 = 0xffffffff;
        FUN_00476a80((undefined4 *)&stack0x00000004);
        ExceptionList = local_c;
        return iVar4;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
      ppvVar1 = ExceptionList;
    } while (iVar4 < *(int *)(param_1 + 4));
  }
  ExceptionList = ppvVar1;
  local_4 = 0xffffffff;
  FUN_00476a80((undefined4 *)&stack0x00000004);
  ExceptionList = local_c;
  return -1;
}

