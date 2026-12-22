/* Tibere.exe 0049a2c3 FUN_0049a2c3 | reconstructed */

uint __cdecl FUN_0049a2c3(byte param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  pbVar2 = param_2;
  if (param_2[1] == 0x3a) {
    pbVar2 = param_2 + 2;
  }
  bVar1 = *pbVar2;
  if ((((bVar1 == 0x5c) || (bVar1 == 0x2f)) && (pbVar2[1] == 0)) ||
     (((param_1 & 0x10) != 0 || (uVar4 = 0x8000, bVar1 == 0)))) {
    uVar4 = 0x4040;
  }
  uVar4 = uVar4 | (uint)(~param_1 & 1 | 2) << 7;
  pbVar2 = (byte *)FUN_0049f4bf(param_2,0x2e);
  if (pbVar2 != (byte *)0x0) {
    iVar3 = FUN_0049f351(pbVar2,&DAT_004b75ac);
    if (iVar3 != 0) {
      iVar3 = FUN_0049f351(pbVar2,&DAT_004b75a4);
      if (iVar3 != 0) {
        iVar3 = FUN_0049f351(pbVar2,&DAT_004b759c);
        if (iVar3 != 0) {
          iVar3 = FUN_0049f351(pbVar2,&DAT_004b7594);
          if (iVar3 != 0) goto LAB_0049a364;
        }
      }
    }
    uVar4 = uVar4 | 0x40;
  }
LAB_0049a364:
  return (uVar4 & 0x1c0) >> 6 | uVar4 | uVar4 >> 3 & 0x38;
}

