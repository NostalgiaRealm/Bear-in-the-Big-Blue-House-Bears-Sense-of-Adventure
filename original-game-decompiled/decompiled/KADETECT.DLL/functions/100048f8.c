/* KADETECT.DLL 100048f8 FUN_100048f8 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100048f8(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_1000d1e8 == 0) {
    FUN_10006bef();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_1000cb60,0x104);
  _DAT_1000cb4c = &DAT_1000cb60;
  pbVar2 = &DAT_1000cb60;
  if (*DAT_1000d1f8 != 0) {
    pbVar2 = DAT_1000d1f8;
  }
  FUN_10004991(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10004991(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_1000cb34 = puVar1;
  _DAT_1000cb30 = local_8 + -1;
  return;
}

