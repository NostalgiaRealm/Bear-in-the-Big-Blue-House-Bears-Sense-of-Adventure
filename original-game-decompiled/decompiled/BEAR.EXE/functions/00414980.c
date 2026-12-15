/* BEAR.EXE 00414980 FUN_00414980 | reconstructed */

int __fastcall FUN_00414980(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)*(char *)(param_1 + 0x16b + *(char *)(param_1 + 0x231) * 4);
  uVar6 = (uint)*(char *)(param_1 + 0x164);
  uVar3 = (int)uVar5 >> 0x1f;
  uVar4 = (int)uVar6 >> 0x1f;
  iVar2 = (int)(char)((int)(uVar5 + (uVar3 & 3)) >> 2) -
          (int)(char)((int)(uVar6 + (uVar4 & 3)) >> 2);
  bVar1 = (byte)(iVar2 >> 0x1f);
  uVar3 = (((uVar5 ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3) -
          (((uVar6 ^ uVar4) - uVar4 & 3 ^ uVar4) - uVar4);
  return CONCAT31((int3)(uVar3 >> 8),((byte)iVar2 ^ bVar1) - bVar1) +
         ((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f));
}

