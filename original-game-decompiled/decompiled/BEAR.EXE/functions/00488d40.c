/* BEAR.EXE 00488d40 FUN_00488d40 | reconstructed */

undefined4 __fastcall FUN_00488d40(int *param_1)

{
  uint uVar1;
  undefined4 *unaff_FS_OFFSET;
  int aiStack_3c [12];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004b0348;
  *unaff_FS_OFFSET = &uStack_c;
  if ((char)param_1[2] == '\0') {
    FUN_0047d900(aiStack_3c);
    uStack_4 = 0;
    uVar1 = FUN_0047d9f0(aiStack_3c,(uint *)param_1[8],5);
    if ((char)uVar1 != '\0') {
      (**(code **)(*param_1 + 0x28))(aiStack_3c);
      *(undefined1 *)(param_1 + 2) = 1;
    }
    (**(code **)(*param_1 + 0x6c))();
    uStack_4 = 0xffffffff;
    FUN_0047d980(aiStack_3c);
  }
  *unaff_FS_OFFSET = uStack_c;
  return 0;
}

