/* BEAR.EXE 00405a50 FUN_00405a50 | reconstructed */

bool __fastcall FUN_00405a50(int param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab538;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_0047a1e0(auStack_24,(int)&stack0x00000004);
  iVar1 = FUN_00405ac0(param_1);
  local_4 = 0xffffffff;
  uStack_1c = 0x405aa2;
  FUN_0047a240((undefined4 *)&stack0x00000004);
  *unaff_FS_OFFSET = local_c;
  return -1 < iVar1;
}

