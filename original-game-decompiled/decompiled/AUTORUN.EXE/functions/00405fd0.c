/* AUTORUN.EXE 00405fd0 FUN_00405fd0 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x0040603c) */
/* WARNING: Removing unreachable block (ram,0x00406040) */
/* WARNING: Removing unreachable block (ram,0x0040604c) */

void __fastcall FUN_00405fd0(int param_1)

{
  LPVOID pvVar1;
  uint uVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0040fc18;
  local_4 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  uVar2 = uVar2 & 0xffff;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    pvVar1 = *(LPVOID *)(*(int *)(param_1 + 4) + uVar2 * 4);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_00405690((int)pvVar1);
      FUN_004077f0(pvVar1);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  }
  FUN_004077f0(*(LPVOID *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  ExceptionList = local_c;
  return;
}

