/* BEAR.EXE 00469250 FUN_00469250 | reconstructed */

void __fastcall FUN_00469250(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ade98;
  *unaff_FS_OFFSET = &uStack_c;
  if (((char)param_1[0x16] != '\0') && ((int *)param_1[0x10] != (int *)0x0)) {
    cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x1c))(DAT_004d1cd8);
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*(int *)param_1[0x10] + 0x48))();
      if (param_1[0x11] != iVar2) {
        FUN_00486850((void *)param_1[0x10],-1);
        iStack_14 = param_1[0x14];
        iStack_10 = param_1[0x15];
        uStack_18 = 0;
        ppuStack_1c = &PTR_FUN_004b5328;
        uStack_4 = 0;
        (**(code **)(*param_1 + 0x3c))(&ppuStack_1c);
        uStack_4 = 0xffffffff;
        FUN_00479bb0(&ppuStack_1c);
      }
      param_1[0x11] = iVar2;
      *unaff_FS_OFFSET = uStack_c;
      return;
    }
  }
  iVar2 = *param_1;
  iVar3 = (**(code **)(iVar2 + 0xf0))();
  (**(code **)(iVar2 + 0xf8))(iVar3 + -1);
  *unaff_FS_OFFSET = iStack_10;
  return;
}

