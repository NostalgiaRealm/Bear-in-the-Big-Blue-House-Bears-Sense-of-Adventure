/* BEAR.EXE 004a1bb0 FUN_004a1bb0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a1bb0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_004d2f90,0x104);
  _DAT_004d2f54 = &DAT_004d2f90;
  pbVar2 = DAT_004d44a4;
  if (*DAT_004d44a4 == 0) {
    pbVar2 = &DAT_004d2f90;
  }
  FUN_004a1c50(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_004a3f70(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004a1c50(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_004d2f3c = puVar1;
  _DAT_004d2f38 = local_8 + -1;
  return;
}

