/* Tibere.exe 00467e90 FUN_00467e90 | reconstructed */

void __thiscall FUN_00467e90(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_50 [4];
  undefined **ppuStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined **appuStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  char cStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  pcStack_8 = FUN_004a8368;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((char)param_1[0x1a] != '\0') {
    ExceptionList = &pvStack_c;
    if (param_1[0x18] == 0 && param_1[0x19] == 0) {
      ExceptionList = &pvStack_c;
      param_1[0x18] = *(int *)(param_2 + 8);
      param_1[0x19] = *(int *)(param_2 + 0xc);
    }
    uVar1 = param_1[0x18];
    uVar2 = *(uint *)(param_2 + 8);
    ppuStack_4c = &PTR_FUN_004b4448;
    uVar4 = (*(int *)(param_2 + 0xc) - param_1[0x19]) - (uint)(uVar2 < uVar1);
    uStack_44 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
    uStack_38 = 0;
    iStack_4 = 0;
    *(undefined1 *)((int)param_1 + 0x69) = 0;
    while (param_1[0x11] != 0) {
      iVar3 = param_1[0x13];
      if ((uVar4 < *(uint *)(iVar3 + 0xc)) ||
         ((uVar4 <= *(uint *)(iVar3 + 0xc) && (uVar2 - uVar1 < *(uint *)(iVar3 + 8))))) break;
      (*(code *)ppuStack_4c[2])();
      (*(code *)ppuStack_4c[4])(iVar3);
      uStack_48 = *(undefined4 *)(iVar3 + 8);
      uStack_44 = *(undefined4 *)(iVar3 + 0xc);
      uStack_40 = *(undefined4 *)(iVar3 + 0x10);
      iStack_3c = *(int *)(iVar3 + 0x14);
      FUN_00469050(param_1 + 0x10,1,0);
      (**(code **)(*param_1 + 0xec))(1,auStack_50);
      FUN_00401e40(appuStack_34);
      uStack_2c = 0;
      uStack_28 = 0;
      appuStack_34[0] = &PTR_FUN_004b4570;
      puStack_20 = (undefined4 *)0x0;
      cStack_1c = '\0';
      uStack_24 = uStack_38;
      uStack_14 = uStack_44;
      iStack_4._0_1_ = 1;
      uStack_10 = uStack_40;
      FUN_0046daa0(DAT_004caacc,(int *)appuStack_34,iStack_3c);
      appuStack_34[0] = &PTR_FUN_004abd5c;
      iStack_4._0_1_ = 2;
      if ((cStack_1c != '\0') && (puStack_20 != (undefined4 *)0x0)) {
        (**(code **)*puStack_20)(1);
        puStack_20 = (undefined4 *)0x0;
      }
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      FUN_004762f0(appuStack_34);
      if (*(char *)((int)param_1 + 0x69) != '\0') break;
    }
    if (param_1[0x11] == 0) {
      (**(code **)(*param_1 + 0xe8))();
    }
    ppuStack_4c = &PTR_FUN_004ab4e0;
  }
  iStack_4 = 0xffffffff;
  FUN_004649f0(param_1,param_2);
  ExceptionList = pvStack_c;
  return;
}

