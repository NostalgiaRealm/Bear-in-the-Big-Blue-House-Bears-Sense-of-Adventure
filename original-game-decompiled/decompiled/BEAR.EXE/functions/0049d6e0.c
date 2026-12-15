/* BEAR.EXE 0049d6e0 entry | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  WPARAM WVar5;
  uint *puVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar8;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  uint *puVar7;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004bd5a8;
  pcStack_10 = FUN_004a05f8;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  DVar2 = GetVersion();
  _DAT_004d2f34 = DVar2 >> 8 & 0xff;
  _DAT_004d2f30 = DVar2 & 0xff;
  _DAT_004d2f2c = _DAT_004d2f30 * 0x100 + _DAT_004d2f34;
  _DAT_004d2f28 = DVar2 >> 0x10;
  iVar3 = FUN_004a24a0();
  if (iVar3 == 0) {
    __amsg_exit(0x1c);
  }
  local_8 = 0;
  FUN_004a22a0();
  FUN_004a2290();
  DAT_004d44a4 = (uint *)GetCommandLineA();
  DAT_004d2f0c = FUN_004a1e60();
  if ((DAT_004d2f0c == (LPSTR)0x0) || (DAT_004d44a4 == (uint *)0x0)) {
    FUN_0049f000(0xffffffff);
  }
  FUN_004a1bb0();
  FUN_004a1ac0();
  FUN_0049efd0();
  puVar6 = DAT_004d44a4;
  if ((byte)*DAT_004d44a4 == 0x22) {
    while( true ) {
      puVar7 = puVar6;
      puVar6 = (uint *)((int)puVar7 + 1);
      bVar1 = *(byte *)puVar6;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_004a1a60((uint)bVar1);
      if (iVar3 != 0) {
        puVar6 = (uint *)((int)puVar7 + 2);
      }
    }
    if (*(byte *)puVar6 == 0x22) {
      puVar6 = (uint *)((int)puVar7 + 2);
    }
  }
  else {
    for (; 0x20 < (byte)*puVar6; puVar6 = (uint *)((int)puVar6 + 1)) {
    }
  }
  for (; ((byte)*puVar6 != 0 && ((byte)*puVar6 < 0x21)); puVar6 = (uint *)((int)puVar6 + 1)) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  uVar8 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  WVar5 = FUN_0049b7f0(pHVar4,uVar8,puVar6);
  FUN_0049f000(WVar5);
  *unaff_FS_OFFSET = local_14;
  return;
}

