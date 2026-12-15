/* BEAR.EXE 00414e70 FUN_00414e70 | reconstructed */

void __fastcall FUN_00414e70(int param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_18 [4];
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004abd28;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar1 = *(int *)(param_1 + 0x1028);
  (**(code **)(iVar1 + 0xe8))();
  (**(code **)(iVar1 + 8))();
  (**(code **)(**(int **)(param_1 + 0xfcc) + 0x7c))(auStack_18);
  pcStack_8 = (code *)0x0;
  if (0x14 < iStack_14) {
    iStack_14 = iStack_14 + -1;
    (**(code **)(**(int **)(param_1 + 0xfcc) + 0x78))(&stack0xffffffe4);
    (**(code **)(iVar1 + 0xf0))(5,0,*(undefined4 *)(param_1 + 4),0x1a);
    (**(code **)(iVar1 + 0xe4))();
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}

