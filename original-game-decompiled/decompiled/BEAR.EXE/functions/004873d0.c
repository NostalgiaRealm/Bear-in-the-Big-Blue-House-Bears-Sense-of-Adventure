/* BEAR.EXE 004873d0 FUN_004873d0 | reconstructed */

void __fastcall FUN_004873d0(void *param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  char local_24 [12];
  undefined4 local_18;
  byte *local_14;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004b0028;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0047a190(&local_18,&DAT_004cf734);
  iVar1 = *(int *)((int)param_1 + 0xb8);
  iVar4 = 0;
  uVar2 = 0;
  local_4 = 0;
  if (0 < iVar1) {
    do {
      uVar2 = uVar2 + 1;
      pcVar3 = FUN_0049ef20(uVar2,local_24,10);
      FUN_0047a350(&local_18,&DAT_004cb070);
      FUN_0047a350(&local_18,pcVar3);
      FUN_0047a350(&local_18,&DAT_004cb06c);
      FUN_0047a330(&local_18,*(int *)((int)param_1 + 0xc0) + iVar4);
      FUN_0047a350(&local_18,s_<_><p>_004cb064);
      iVar4 = iVar4 + 0x14;
    } while ((int)uVar2 < iVar1);
  }
  FUN_00481960(param_1,local_14,'\x01');
  local_4 = 0xffffffff;
  FUN_0047a240(&local_18);
  *unaff_FS_OFFSET = local_c;
  return;
}

