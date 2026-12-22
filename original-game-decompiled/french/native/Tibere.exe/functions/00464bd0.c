/* Tibere.exe 00464bd0 FUN_00464bd0 | reconstructed */

uint __thiscall FUN_00464bd0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int **ppiVar5;
  int iVar6;
  undefined **ppuStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  undefined **appuStack_70 [4];
  undefined **ppuStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int *apiStack_48 [5];
  undefined **ppuStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined **appuStack_20 [5];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7fcb;
  pvStack_c = ExceptionList;
  uVar3 = 0;
  if (param_1[4] != 0) {
    ExceptionList = &pvStack_c;
    FUN_00464e50(appuStack_70,param_2);
    uStack_4 = 0;
    puVar2 = (undefined4 *)(param_2 + 0x28);
    ppiVar5 = apiStack_48;
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      *ppiVar5 = (int *)*puVar2;
      puVar2 = puVar2 + 1;
      ppiVar5 = ppiVar5 + 1;
    }
    FUN_0040aa70(&ppuStack_34,param_2 + 0x3c);
    uStack_28 = *(undefined4 *)(param_2 + 0x48);
    appuStack_70[0] = &PTR_FUN_004b3d5c;
    uStack_4 = 1;
    iVar4 = (**(code **)(*param_1 + 0x70))();
    iStack_30 = iStack_30 + *(int *)(iVar4 + 4);
    iStack_2c = iStack_2c + *(int *)(iVar4 + 8);
    FUN_0041b830(&ppuStack_98);
    iStack_88 = param_1[0xf];
    iStack_8c = param_1[0xe];
    ppuStack_98 = &PTR_FUN_004ab508;
    puStack_74 = &stack0xffffff44;
    iStack_90 = param_1[0xd] + *(int *)(param_2 + 0x44);
    iStack_94 = param_1[0xc] + *(int *)(param_2 + 0x40);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    FUN_00401ed0((undefined4 *)&stack0xffffff44);
    puVar2 = FUN_004695e0((void *)(param_2 + 0x10),appuStack_20,&PTR_FUN_004ab508,iStack_94,
                          iStack_90,iStack_8c,iStack_88);
    iStack_84 = puVar2[1];
    iStack_80 = puVar2[2];
    iStack_50 = puVar2[4];
    iStack_54 = puVar2[3];
    iStack_7c = iStack_54 + iStack_84;
    appuStack_20[0] = &PTR_FUN_004ab4e0;
    iStack_78 = iStack_50 + iStack_80;
    iVar4 = param_1[4];
    apiStack_48[0] = &iStack_84;
    iVar6 = 0;
    iStack_5c = iStack_84;
    iStack_58 = iStack_80;
    if (0 < iVar4) {
      do {
        piVar1 = *(int **)(param_1[6] + iVar6 * 4);
        if (piVar1 == (int *)0x0) break;
        (**(code **)(*piVar1 + 0x48))();
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    ppuStack_98 = &PTR_FUN_004ab4e0;
    uStack_4 = 0xffffffff;
    ppuStack_34 = &PTR_FUN_004ab4e0;
    ppuStack_60 = &PTR_FUN_004ab4e0;
    uVar3 = FUN_004762f0(appuStack_70);
  }
  ExceptionList = pvStack_c;
  return uVar3 & 0xffffff00;
}

