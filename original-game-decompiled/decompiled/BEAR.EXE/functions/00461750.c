/* BEAR.EXE 00461750 FUN_00461750 | reconstructed */

void __thiscall FUN_00461750(int param_1,char param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  char cStack_24;
  undefined4 uStack_1c;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ad4f0;
  *unaff_FS_OFFSET = &uStack_c;
  if ((((*(char *)(param_1 + 0x58) != '\0') || (param_2 != '\0')) &&
      (*(int *)(param_1 + 0x108) != 0)) &&
     (iVar1 = *(int *)(param_1 + 0x100), iVar1 < *(int *)(param_1 + 0xf4))) {
    do {
      if ((*(char *)(param_1 + 0x58) != '\0') &&
         (*(int *)(param_1 + 0x44) < *(int *)(*(int *)(*(int *)(param_1 + 0xfc) + iVar1 * 4) + 4)))
      break;
      FUN_0041dc70(&ppuStack_3c);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      ppuStack_3c = &PTR_FUN_004b1a68;
      uStack_2c = 0;
      puStack_28 = (undefined4 *)0x0;
      cStack_24 = 0;
      uStack_4 = 0;
      FUN_0047a110(auStack_18);
      ppuStack_3c = &PTR_FUN_004b9958;
      puStack_28 = (undefined4 *)0x0;
      cStack_24 = '\0';
      uStack_4 = 1;
      uStack_1c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xfc) + iVar1 * 4) + 4);
      FUN_0047a310(auStack_18,*(int *)(*(int *)(param_1 + 0xfc) + iVar1 * 4) + 8);
      uStack_2c = *(undefined4 *)(param_1 + 0x104);
      FUN_00472920(DAT_004cfa48,(int *)&ppuStack_3c,*(int *)(param_1 + 0x108));
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
      uStack_4 = 2;
      FUN_0047a240(auStack_18);
      ppuStack_3c = &PTR_FUN_004b1a68;
      uStack_4 = 3;
      if ((cStack_24 != '\0') && (puStack_28 != (undefined4 *)0x0)) {
        (**(code **)*puStack_28)(1);
        puStack_28 = (undefined4 *)0x0;
      }
      uStack_4 = 0xffffffff;
      FUN_00479bb0(&ppuStack_3c);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xf4));
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

