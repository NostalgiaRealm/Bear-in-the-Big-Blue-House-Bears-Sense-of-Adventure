/* KAHELP.EXE 00404dd0 FUN_00404dd0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404dd0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040adf8,0x104);
  _DAT_0040ad9c = &DAT_0040adf8;
  pbVar2 = DAT_0040b184;
  if (*DAT_0040b184 == 0) {
    pbVar2 = &DAT_0040adf8;
  }
  FUN_00404e70(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_00404550(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00404e70(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_0040ad84 = puVar1;
  _DAT_0040ad80 = local_8 + -1;
  return;
}

