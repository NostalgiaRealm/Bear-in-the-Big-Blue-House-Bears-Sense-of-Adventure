/* AUTORUN.EXE 004062b0 FUN_004062b0 | reconstructed */

void __fastcall FUN_004062b0(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - iVar2 >> 2;
  }
  sVar1 = *(short *)(param_1 + 0x16);
  if ((-1 < sVar1) && ((int)sVar1 < (int)(uVar3 & 0xffff))) {
    FUN_00405ce0(*(short **)(iVar2 + sVar1 * 4));
    *(undefined2 *)(param_1 + 0x16) = 0xffff;
  }
  sVar1 = *(short *)(param_1 + 0x14);
  if ((-1 < sVar1) && ((int)sVar1 < (int)(uVar3 & 0xffff))) {
    FUN_00405cc0(*(short **)(*(int *)(param_1 + 4) + sVar1 * 4));
  }
  return;
}

