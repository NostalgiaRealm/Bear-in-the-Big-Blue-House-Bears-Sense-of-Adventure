/* BEAR.EXE 0045dfb0 FUN_0045dfb0 | reconstructed */

void __fastcall FUN_0045dfb0(int param_1)

{
  void *this;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [12];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  local_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ad220;
  *unaff_FS_OFFSET = &local_c;
  if (*(char *)(param_1 + 0x1c2) != '\0') {
    *(undefined1 *)(param_1 + 0x1c2) = 0;
    this = (void *)(**(code **)(**(int **)(param_1 + 0x98) + 0x84))(local_18);
    pcStack_8 = (code *)0x0;
    uVar1 = FUN_0040f8d0(this,(undefined4 *)&stack0xffffffd8,2);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
    (**(code **)(**(int **)(param_1 + 0x98) + 0x14c))(uVar1);
    local_c = 0xffffffff;
    (**(code **)(**(int **)(param_1 + 0x98) + 0xa0))(uVar1,&PTR_FUN_004b11d0);
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

