/* KADETECT.DLL 100012b0 FUN_100012b0 | reconstructed */

undefined4 FUN_100012b0(void)

{
  char cVar1;
  bool bVar2;
  undefined1 *puVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 local_2c [4];
  int local_28;
  uint local_24;
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_10007db8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar2 = FUN_10001b30();
  if (!bVar2) {
    ExceptionList = local_c;
    return 1;
  }
  FUN_10001860(local_2c);
  local_4 = 0;
  puVar3 = FUN_10001520(local_1c);
  local_4._0_1_ = 1;
  uVar4 = FUN_10001d10(local_2c,(int)puVar3);
  local_4._0_1_ = 0;
  FUN_10001bb0(local_1c,'\x01');
  if (uVar4 == 0) {
    local_4 = 0xffffffff;
    FUN_10001bb0(local_2c,'\x01');
    ExceptionList = local_c;
    return 2;
  }
  puVar3 = FUN_100016c0(local_1c);
  pbVar5 = *(byte **)(puVar3 + 4);
  local_4._0_1_ = 2;
  if (pbVar5 == (byte *)0x0) {
    pbVar5 = &DAT_100081cc;
  }
  uVar4 = FUN_10001d60(local_2c,0,local_24,pbVar5,*(uint *)(puVar3 + 8));
  local_4._0_1_ = 0;
  FUN_10001bb0(local_1c,'\x01');
  if (uVar4 == 0) {
    local_4 = 0xffffffff;
    FUN_10001bb0(local_2c,'\x01');
    ExceptionList = local_c;
    return 3;
  }
  puVar3 = FUN_100015f0(local_1c);
  pbVar5 = *(byte **)(puVar3 + 4);
  local_4._0_1_ = 3;
  if (pbVar5 == (byte *)0x0) {
    pbVar5 = &DAT_100081cc;
  }
  uVar4 = FUN_10001d60(local_2c,0,local_24,pbVar5,*(uint *)(puVar3 + 8));
  local_4._0_1_ = 0;
  FUN_10001bb0(local_1c,'\x01');
  if (uVar4 == 0) {
    local_4 = 0xffffffff;
    FUN_10001bb0(local_2c,'\x01');
    ExceptionList = local_c;
    return 4;
  }
  puVar3 = FUN_10001790(local_1c);
  pbVar5 = *(byte **)(puVar3 + 4);
  local_4._0_1_ = 4;
  if (pbVar5 == (byte *)0x0) {
    pbVar5 = &DAT_100081cc;
  }
  uVar4 = FUN_10001d60(local_2c,0,local_24,pbVar5,*(uint *)(puVar3 + 8));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_10001bb0(local_1c,'\x01');
  if (uVar4 == 0) {
    if (local_28 != 0) {
      cVar1 = *(char *)(local_28 + -1);
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        *(char *)(local_28 + -1) = cVar1 + -1;
        ExceptionList = local_c;
        return 5;
      }
      FUN_10001ff0((undefined *)(local_28 + -1));
    }
    ExceptionList = local_c;
    return 5;
  }
  if (local_28 != 0) {
    cVar1 = *(char *)(local_28 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_28 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return 0;
    }
    FUN_10001ff0((undefined *)(local_28 + -1));
  }
  ExceptionList = local_c;
  return 0;
}

