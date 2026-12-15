/* SMACKW32.DLL 1000e8b0 FUN_1000e8b0 | reconstructed */

void FUN_1000e8b0(void)

{
  undefined2 uVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_ESI;
  byte *pbVar3;
  
  uVar1 = (undefined2)DAT_10014bd0;
  pbVar3 = (byte *)(unaff_ESI + 0xd068);
  uVar2 = in_EAX >> 2;
  do {
    while ((*pbVar3 & 1) == 0) {
      *(undefined2 *)pbVar3 = uVar1;
      pbVar3 = pbVar3 + 4;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) {
        return;
      }
    }
    *(undefined2 *)pbVar3 = *(undefined2 *)(pbVar3 + 2);
    pbVar3 = pbVar3 + 4;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}

