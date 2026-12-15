/* BEAR.EXE 00467910 FUN_00467910 | reconstructed */

void __fastcall FUN_00467910(int *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_2c [12];
  undefined **ppuStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004adcd8;
  *unaff_FS_OFFSET = &uStack_c;
  if ((param_1[9] != 0) || (param_1[10] != 0)) {
    iStack_10 = param_1[0xf];
    iStack_14 = param_1[0xe];
    ppuStack_20 = &PTR_FUN_004b11f8;
    uStack_4 = 0;
    iStack_1c = param_1[0xc] - param_1[9];
    iStack_18 = param_1[0xd] - param_1[10];
    iVar1 = (**(code **)(*param_1 + 0x74))(auStack_2c);
    iStack_1c = iStack_1c + *(int *)(iVar1 + 4);
    iStack_18 = iStack_18 + *(int *)(iVar1 + 8);
    FUN_00470e00(DAT_004cfa48,(int)&ppuStack_20);
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

