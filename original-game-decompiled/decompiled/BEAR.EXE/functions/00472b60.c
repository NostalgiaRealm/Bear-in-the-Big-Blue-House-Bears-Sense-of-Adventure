/* BEAR.EXE 00472b60 FUN_00472b60 | reconstructed */

void __thiscall FUN_00472b60(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [8];
  undefined4 uStack_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae9a8;
  *unaff_FS_OFFSET = &local_c;
  if (*(short *)((int)this + 0x1f94) != 0) {
    FUN_0047a310(param_1,(int)this + 0x1f8c);
    *unaff_FS_OFFSET = local_c;
    return;
  }
  FUN_00472b20(param_1);
  puVar1 = FUN_0047a190(local_18,s_SavedGames_004cac10);
  local_4 = 0;
  (**(code **)(*param_1 + 0x30))(puVar1);
  pcStack_8 = (code *)0xffffffff;
  FUN_0047a240((undefined4 *)&stack0xffffffe4);
  *unaff_FS_OFFSET = uStack_10;
  return;
}

