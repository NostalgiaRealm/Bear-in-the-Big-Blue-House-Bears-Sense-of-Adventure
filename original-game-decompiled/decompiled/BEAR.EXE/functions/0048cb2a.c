/* BEAR.EXE 0048cb2a FUN_0048cb2a | reconstructed */

void __fastcall FUN_0048cb2a(uint param_1)

{
  uint uVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if (DAT_004d1dc4 == (ushort *)0x0) {
    DAT_004d1dc4 = FUN_00473000(0x1400,(uint *)"sfile.cpp",0x16b,0);
  }
  local_8 = 0;
  do {
    local_c = 5;
    iVar2 = local_8;
    do {
      uVar1 = (param_1 * 0x7d + 3) % 0x2aaaab;
      param_1 = (uVar1 * 0x7d + 3) % 0x2aaaab;
      *(uint *)((int)DAT_004d1dc4 + iVar2) = uVar1 << 0x10 | param_1 & 0xffff;
      iVar2 = iVar2 + 0x400;
      local_c = local_c + -1;
    } while (local_c != 0);
    local_8 = local_8 + 4;
  } while (local_8 < 0x400);
  return;
}

