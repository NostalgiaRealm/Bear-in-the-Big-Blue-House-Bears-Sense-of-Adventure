/* BEAR.EXE 00486890 FUN_00486890 | reconstructed */

void __thiscall FUN_00486890(int param_1,uint param_2,int param_3,int *param_4,void *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  int iStack_54;
  int iStack_50;
  int aiStack_4c [2];
  undefined **ppuStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004aff10;
  *unaff_FS_OFFSET = &uStack_c;
  if (*(int *)(param_1 + 0x60) != 0) {
    uStack_40 = *(undefined4 *)(param_1 + 0x40);
    uStack_3c = *(undefined4 *)(param_1 + 0x44);
    ppuStack_44 = &PTR_FUN_004b1000;
    uStack_4 = 0;
    FUN_004014c0(param_5,&uStack_38,(int)&ppuStack_44);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    ppuStack_44 = &PTR_FUN_004b11d0;
    iVar1 = param_4[2];
    if ((int)puStack_34 < iVar1) {
      iStack_54 = param_4[3];
      if ((int)uStack_30 < iStack_54) {
        puVar2 = (undefined4 *)*param_4;
        iStack_24 = *(int *)(param_1 + 0x28) + (int)puStack_34;
        if ((int)puVar2 < iStack_24) {
          uVar3 = param_4[1];
          iStack_20 = *(int *)(param_1 + 0x2c) + uStack_30;
          if ((int)uVar3 < iStack_20) {
            uStack_28 = uVar3;
            if ((int)uVar3 <= (int)uStack_30) {
              uStack_28 = uStack_30;
            }
            puStack_2c = puVar2;
            if ((int)puVar2 <= (int)puStack_34) {
              puStack_2c = puStack_34;
            }
            iStack_20 = iStack_20 + -1;
            if (iStack_54 <= iStack_20) {
              iStack_20 = iStack_54;
            }
            iStack_24 = iStack_24 + -1;
            if (iVar1 <= iStack_24) {
              iStack_24 = iVar1;
            }
            uStack_18 = ((int)(uVar3 - uStack_30) < 0) - 1 & uVar3 - uStack_30;
            uStack_1c = ((int)puVar2 - (int)puStack_34 < 0) - 1 & (int)puVar2 - (int)puStack_34;
            iStack_50 = *(int *)(param_1 + 0x2c);
            iStack_10 = iStack_50 + -1;
            if ((int)(iStack_54 - uStack_30) <= iStack_50 + -1) {
              iStack_10 = iStack_54 - uStack_30;
            }
            iVar4 = *(int *)(param_1 + 0x28);
            iStack_14 = iVar4 + -1;
            if (iVar1 - (int)puStack_34 <= iVar4 + -1) {
              iStack_14 = iVar1 - (int)puStack_34;
            }
            if (*(int *)(param_1 + 0x50) == 0) {
              FUN_0048f427(param_2,(int *)&puStack_2c,(int *)0x0,param_3,*(int *)(param_1 + 0x60),
                           (int *)&uStack_1c,(int *)0x0,iVar4,0,0xcc0020);
            }
            else {
              aiStack_4c[0] = 0x280;
              aiStack_4c[1] = 0x1e0;
              iStack_54 = iVar4;
              if (*(int *)(param_1 + 0x68) == 0) {
                if (*(byte **)(param_1 + 100) == (byte *)0x0) {
                  if (*(int *)(param_1 + 0x5c) != 0) {
                    FUN_0049277c(*(int *)(param_1 + 0x5c),param_2,(int *)&puStack_2c,aiStack_4c,
                                 param_3,*(undefined4 *)(param_1 + 0x60),(int *)&uStack_1c,
                                 &iStack_54,iVar4,*(int *)(param_1 + 0x50) + -1);
                  }
                }
                else {
                  FUN_00497ce0(param_2,*(undefined1 **)(param_1 + 0x60),puStack_2c,uStack_28,param_3
                               ,iVar4,(int *)&uStack_1c,*(byte **)(param_1 + 100));
                }
              }
              else {
                FUN_0048a69f(param_2,(int)puStack_2c,uStack_28,param_3,(int *)&uStack_1c,
                             *(int *)(param_1 + 0x68));
              }
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

