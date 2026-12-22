/* Tibere.exe 00481710 FUN_00481710 | reconstructed */

void __thiscall
FUN_00481710(int param_1,undefined4 *param_2,uint param_3,uint *param_4,void *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uStack_54;
  int iStack_50;
  int aiStack_4c [2];
  undefined **ppuStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004a9ee0;
  pvStack_c = ExceptionList;
  if (*(int *)(param_1 + 0x60) != 0) {
    uStack_40 = *(undefined4 *)(param_1 + 0x40);
    uStack_3c = *(undefined4 *)(param_1 + 0x44);
    ppuStack_44 = &PTR_FUN_004ab310;
    uStack_4 = 0;
    ExceptionList = &pvStack_c;
    FUN_00401440(param_5,&uStack_38,(int)&ppuStack_44);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    ppuStack_44 = &PTR_FUN_004ab4e0;
    uVar1 = param_4[2];
    if ((int)uStack_34 < (int)uVar1) {
      uStack_54 = param_4[3];
      if ((int)uStack_30 < (int)uStack_54) {
        uVar2 = *param_4;
        iVar4 = *(int *)(param_1 + 0x28) + uStack_34;
        if ((int)uVar2 < iVar4) {
          uVar3 = param_4[1];
          iVar5 = *(int *)(param_1 + 0x2c) + uStack_30;
          if ((int)uVar3 < iVar5) {
            uStack_28 = uVar3;
            if ((int)uVar3 <= (int)uStack_30) {
              uStack_28 = uStack_30;
            }
            uStack_2c = uVar2;
            if ((int)uVar2 <= (int)uStack_34) {
              uStack_2c = uStack_34;
            }
            uStack_20 = iVar5 - 1;
            if ((int)uStack_54 <= (int)uStack_20) {
              uStack_20 = uStack_54;
            }
            uStack_24 = iVar4 - 1;
            if ((int)uVar1 <= (int)uStack_24) {
              uStack_24 = uVar1;
            }
            uStack_18 = ((int)(uVar3 - uStack_30) < 0) - 1 & uVar3 - uStack_30;
            uStack_1c = ((int)(uVar2 - uStack_34) < 0) - 1 & uVar2 - uStack_34;
            iStack_50 = *(int *)(param_1 + 0x2c);
            iStack_10 = iStack_50 + -1;
            if ((int)(uStack_54 - uStack_30) <= iStack_50 + -1) {
              iStack_10 = uStack_54 - uStack_30;
            }
            uVar2 = *(uint *)(param_1 + 0x28);
            iStack_14 = uVar2 - 1;
            if ((int)(uVar1 - uStack_34) <= (int)(uVar2 - 1)) {
              iStack_14 = uVar1 - uStack_34;
            }
            if (*(int *)(param_1 + 0x50) == 0) {
              FUN_0048a263((int)param_2,(int *)&uStack_2c,(int *)0x0,param_3,
                           *(int *)(param_1 + 0x60),(int *)&uStack_1c,(int *)0x0,uVar2,0,0xcc0020);
            }
            else {
              aiStack_4c[0] = 0x280;
              aiStack_4c[1] = 0x1e0;
              uStack_54 = uVar2;
              if (*(int *)(param_1 + 0x68) == 0) {
                if (*(byte **)(param_1 + 100) == (byte *)0x0) {
                  if (*(int *)(param_1 + 0x5c) != 0) {
                    FUN_0048d42a(*(int *)(param_1 + 0x5c),param_2,(int *)&uStack_2c,aiStack_4c,
                                 param_3,*(undefined4 *)(param_1 + 0x60),(int *)&uStack_1c,
                                 (int *)&uStack_54,uVar2,*(int *)(param_1 + 0x50) + -1);
                  }
                }
                else {
                  FUN_00491df0(param_2,*(undefined1 **)(param_1 + 0x60),uStack_2c,uStack_28,param_3,
                               uVar2,(int *)&uStack_1c,*(byte **)(param_1 + 100));
                }
              }
              else {
                FUN_00485644((int)param_2,uStack_2c,uStack_28,param_3,(int *)&uStack_1c,
                             *(int *)(param_1 + 0x68));
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

