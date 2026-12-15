/* KAHELP.EXE 00402710 FUN_00402710 | reconstructed */

undefined4 FUN_00402710(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  char local_800 [1024];
  char local_400 [1024];
  
  FUN_00401ac0();
  iVar2 = FUN_004027e0();
  if (iVar2 == 0) {
    bVar1 = FUN_00402620();
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_00401920(&DAT_0040a938,s_Setup_0040808c,local_400,0x400);
      FUN_00401920(&DAT_0040a938,s_SetupArgs_00408080,local_800,0x400);
      FUN_00402190(local_400,local_800);
      return 0;
    }
  }
  else {
    FUN_00401920(&DAT_0040a938,s_Launch_004080a0,local_400,0x400);
    FUN_00401920(&DAT_0040a938,s_LaunchArgs_00408094,local_800,0x400);
    FUN_00402190(local_400,local_800);
  }
  return 0;
}

