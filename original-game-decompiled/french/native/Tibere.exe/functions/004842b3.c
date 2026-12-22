/* Tibere.exe 004842b3 FUN_004842b3 | reconstructed */

void __fastcall FUN_004842b3(void *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  void *local_4;
  
  uVar3 = 0;
  iVar4 = 0;
  local_4 = param_1;
  while (uVar1 = *(uint *)((int)param_1 + 8), uVar3 < uVar1) {
    piVar2 = (int *)(*(int *)((int)param_1 + 4) + iVar4);
    if ((*piVar2 < piVar2[2]) && (piVar2[1] < piVar2[3])) {
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x1c;
      local_4 = (void *)((int)local_4 + 0x10);
    }
    else {
      FUN_004849d5(local_4,(undefined4 *)(uVar1 * 0x10 + -0x10 + (int)param_1));
      FUN_00484a18(param_1,uVar1 - 1);
    }
  }
  return;
}

