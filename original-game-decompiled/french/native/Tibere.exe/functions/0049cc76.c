/* Tibere.exe 0049cc76 FUN_0049cc76 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049cc76(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_004ce5e8 == 0) {
    FUN_004a1437();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_004cdff8,0x104);
  _DAT_004cdfc0 = &DAT_004cdff8;
  pbVar2 = &DAT_004cdff8;
  if (*DAT_004cf604 != 0) {
    pbVar2 = DAT_004cf604;
  }
  FUN_0049cd0f(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_0049cd0f(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_004cdfa8 = puVar1;
  _DAT_004cdfa4 = local_8 + -1;
  return;
}

