/* SMACKW32.DLL 10006350 FUN_10006350 | reconstructed */

void __cdecl FUN_10006350(int param_1)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  
  DVar2 = 0xffffffff;
  if (*(int *)(param_1 + 0x484) != 0) {
    DVar2 = timeGetTime();
    uVar3 = DVar2 - *(int *)(param_1 + 0x484);
    *(undefined4 *)(param_1 + 0x484) = 0;
    if (*(uint *)(param_1 + 0x4ac) < uVar3) {
      if (*(int *)(param_1 + 0x4b4) != *(int *)(param_1 + 0x374)) {
        *(uint *)(param_1 + 0x4b0) = *(uint *)(param_1 + 0x4ac);
        *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b4);
        *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x374);
      }
      *(uint *)(param_1 + 0x4ac) = uVar3;
    }
    else if ((*(uint *)(param_1 + 0x4b0) < uVar3) &&
            (*(int *)(param_1 + 0x4b4) != *(int *)(param_1 + 0x374))) {
      *(uint *)(param_1 + 0x4b0) = uVar3;
      *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x374);
    }
  }
  if (*(int *)(param_1 + 0x48c) != 0) {
    if (DVar2 == 0xffffffff) {
      DVar2 = timeGetTime();
    }
    iVar1 = *(int *)(param_1 + 0x48c);
    *(undefined4 *)(param_1 + 0x48c) = 0;
    *(DWORD *)(param_1 + 0x4a4) = *(int *)(param_1 + 0x4a4) + (DVar2 - iVar1);
  }
  if (*(int *)(param_1 + 0x488) != 0) {
    if (DVar2 == 0xffffffff) {
      DVar2 = timeGetTime();
    }
    iVar1 = *(int *)(param_1 + 0x488);
    *(undefined4 *)(param_1 + 0x488) = 0;
    *(DWORD *)(param_1 + 0x4a8) = *(int *)(param_1 + 0x4a8) + (DVar2 - iVar1);
  }
  return;
}

