/* KADETECT.DLL 10001860 FUN_10001860 | reconstructed */

undefined1 * __cdecl FUN_10001860(undefined1 *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char local_10 [4];
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  local_14 = 0;
  cVar2 = FUN_10001ad0(&local_1c,&local_14,&local_18);
  if (cVar2 == '\0') {
    FUN_100019c0(param_1);
    return param_1;
  }
  local_10[0] = (char)local_1c;
  local_10[3] = (char)((uint)local_1c >> 0x18);
  local_10[1] = (char)((uint)local_1c >> 8);
  local_10[2] = (char)((uint)local_1c >> 0x10);
  local_c = (char)local_18;
  local_9 = (char)((uint)local_18 >> 0x18);
  local_b = (char)((uint)local_18 >> 8);
  local_a = (char)((uint)local_18 >> 0x10);
  local_8 = (char)local_14;
  local_5 = (char)((uint)local_14 >> 0x18);
  local_7 = (char)((uint)local_14 >> 8);
  *param_1 = param_1._0_1_;
  uVar3 = 0xffffffff;
  local_6 = (char)((uint)local_14 >> 0x10);
  local_4 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  pcVar5 = local_10;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3 - 1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (0xfffffffd < uVar3) {
    FUN_10001ffb();
  }
  iVar1 = *(int *)(param_1 + 4);
  if (((iVar1 == 0) || (cVar2 = *(char *)(iVar1 + -1), cVar2 == '\0')) || (cVar2 == -1)) {
    if (uVar3 == 0) {
      FUN_10001bb0(param_1,'\x01');
      return param_1;
    }
    if ((*(uint *)(param_1 + 0xc) < 0x20) && (uVar3 <= *(uint *)(param_1 + 0xc))) goto LAB_10001993;
    FUN_10001bb0(param_1,'\x01');
  }
  else if (uVar3 == 0) {
    *(char *)(iVar1 + -1) = cVar2 + -1;
    FUN_10001bb0(param_1,'\0');
    return param_1;
  }
  FUN_10001c00(uVar3);
LAB_10001993:
  pcVar5 = local_10;
  pcVar6 = *(char **)(param_1 + 4);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  *(uint *)(param_1 + 8) = uVar3;
  *(undefined1 *)(uVar3 + *(int *)(param_1 + 4)) = 0;
  return param_1;
}

