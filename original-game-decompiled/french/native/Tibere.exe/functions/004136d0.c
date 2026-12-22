/* Tibere.exe 004136d0 FUN_004136d0 | reconstructed */

undefined4 __fastcall FUN_004136d0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = (uint)*(char *)(param_1 + 0x16b + *(char *)(param_1 + 0x231) * 4);
  uVar4 = (uint)*(char *)(param_1 + 0x164);
  iVar2 = (int)(char)((int)(uVar6 + ((int)uVar6 >> 0x1f & 3U)) >> 2) -
          (int)(char)((int)(uVar4 + ((int)uVar4 >> 0x1f & 3U)) >> 2);
  bVar1 = (byte)(iVar2 >> 0x1f);
  uVar4 = uVar4 & 0x80000003;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
  }
  uVar6 = uVar6 & 0x80000003;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
  }
  uVar5 = (int)(uVar6 - uVar4) >> 0x1f;
  iVar3 = (uVar6 - uVar4 ^ uVar5) - uVar5;
  return CONCAT31((int3)((uint)iVar3 >> 8),(((byte)iVar2 ^ bVar1) - bVar1) + (char)iVar3);
}

