/* BEAR.EXE 00414dd0 FUN_00414dd0 | reconstructed */

void __fastcall FUN_00414dd0(int param_1)

{
  int iVar1;
  int *unaff_FS_OFFSET;
  int iStack_18;
  int iStack_14;
  int iStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004abd08;
  iStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_c;
  iVar1 = *(int *)(param_1 + 0x1028);
  (**(code **)(iVar1 + 0xe8))();
  (**(code **)(iVar1 + 8))();
  (**(code **)(**(int **)(param_1 + 0xfcc) + 0x7c))(&iStack_18);
  iStack_14 = iStack_14 + 1;
  pcStack_8 = (code *)0x0;
  (**(code **)(**(int **)(param_1 + 0xfcc) + 0x78))(&stack0xffffffe4);
  if (iStack_18 < 0x140) {
    (**(code **)(iVar1 + 0xf0))(5,0,*(undefined4 *)(param_1 + 4),0x19);
    (**(code **)(iVar1 + 0xe4))();
  }
  *unaff_FS_OFFSET = iStack_14;
  return;
}

