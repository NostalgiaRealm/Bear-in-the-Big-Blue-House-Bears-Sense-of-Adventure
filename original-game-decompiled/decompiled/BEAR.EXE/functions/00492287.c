/* BEAR.EXE 00492287 FUN_00492287 | reconstructed */

undefined4 __fastcall FUN_00492287(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0x83) & 0x10) == 0) {
    *param_2 = *(int *)(param_1 + 100) * *(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x60) +
               *(int *)(param_1 + 0x5c);
    *param_3 = *(int *)(param_1 + 0x74);
    param_3[1] = *(int *)(param_1 + 0x78);
    uVar1 = 1;
  }
  else {
    *param_3 = 0x280;
    param_3[1] = 0x1e0;
    FUN_00490be0(param_3,param_3 + 1,(int *)0x0);
    uVar1 = FUN_00490c99(0,*(undefined4 **)(param_1 + 0x70),(int *)(param_1 + 0x7c),param_3,0);
    iVar2 = *(int *)(*(int *)(param_1 + 0x58) + 8) * *param_3 + *(int *)(param_1 + 0x7c);
    *param_2 = iVar2;
    if ((*(int *)(param_1 + 0x70) == 0) && ((*(byte *)(param_1 + 0x81) & 1) != 0)) {
      iVar3 = 0x280;
      if (*param_3 < 0x281) {
        iVar3 = *param_3;
      }
      *param_2 = ((uint)(iVar3 - *(int *)(*(int *)(*(int *)(param_1 + 0x58) + 4) + 4)) >> 1) + iVar2
      ;
    }
  }
  return uVar1;
}

