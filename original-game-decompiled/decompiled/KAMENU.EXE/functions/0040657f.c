/* KAMENU.EXE 0040657f FUN_0040657f | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040657f(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0040ef6c == 0) {
    FUN_0040987b();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040da5c,0x104);
  _DAT_0040d9f4 = &DAT_0040da5c;
  pbVar2 = &DAT_0040da5c;
  if (*DAT_0040ef64 != 0) {
    pbVar2 = DAT_0040ef64;
  }
  FUN_00406618(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00406618(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0040d9dc = puVar1;
  _DAT_0040d9d8 = local_8 + -1;
  return;
}

