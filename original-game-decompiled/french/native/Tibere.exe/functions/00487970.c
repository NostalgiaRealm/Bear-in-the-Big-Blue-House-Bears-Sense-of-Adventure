/* Tibere.exe 00487970 FUN_00487970 | reconstructed */

void __fastcall FUN_00487970(uint param_1)

{
  uint uVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if (DAT_004cce24 == (ushort *)0x0) {
    DAT_004cce24 = FUN_0046f980(0x1400,(uint *)"sfile.cpp",0x16b,0);
  }
  local_8 = 0;
  do {
    local_c = 5;
    iVar2 = local_8;
    do {
      uVar1 = (param_1 * 0x7d + 3) % 0x2aaaab;
      param_1 = (uVar1 * 0x7d + 3) % 0x2aaaab;
      *(uint *)(iVar2 + (int)DAT_004cce24) = uVar1 << 0x10 | param_1 & 0xffff;
      iVar2 = iVar2 + 0x400;
      local_c = local_c + -1;
    } while (local_c != 0);
    local_8 = local_8 + 4;
  } while (local_8 < 0x400);
  return;
}

