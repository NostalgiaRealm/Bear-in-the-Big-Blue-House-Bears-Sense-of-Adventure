/* BEAR.EXE 00487a50 FUN_00487a50 | reconstructed */

void __fastcall FUN_00487a50(int param_1)

{
  int iVar1;
  int iVar2;
  uint *unaff_FS_OFFSET;
  undefined4 local_20;
  uint uStack_1c;
  undefined1 uStack_10;
  uint uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004b0138;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (uint)&uStack_c;
  iVar1 = *(int *)(param_1 + 200);
  (**(code **)(iVar1 + 0x88))(&local_20);
  pcStack_8 = (code *)0x1;
  (**(code **)(iVar1 + 0x78))(&stack0xffffffc8);
  iVar1 = *(int *)(param_1 + 0x140);
  uStack_c = uStack_c & 0xffffff00;
  iVar2 = (**(code **)(iVar1 + 0x88))(&stack0xffffffc4);
  uStack_1c = *(uint *)(iVar2 + 0x10);
  local_20 = *(undefined4 *)(iVar2 + 0xc);
  uStack_10 = 2;
  (**(code **)(iVar1 + 0x78))(&stack0xffffffc0);
  *unaff_FS_OFFSET = uStack_1c;
  return;
}

