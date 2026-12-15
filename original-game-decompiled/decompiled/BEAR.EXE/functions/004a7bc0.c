/* BEAR.EXE 004a7bc0 FUN_004a7bc0 | reconstructed */

int __cdecl FUN_004a7bc0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  LPWSTR pWVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;
  
  if (((DAT_004d2f44 != (int *)0x0) ||
      (((DAT_004d2f4c == 0 || (iVar2 = FUN_004aa110(), iVar2 == 0)) && (DAT_004d2f44 != (int *)0x0))
      )) && (param_1 != (byte *)0x0)) {
    uVar3 = 0xffffffff;
    pbVar6 = (byte *)*DAT_004d2f44;
    pbVar8 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    pWVar4 = (LPWSTR)(~uVar3 - 1);
    piVar7 = DAT_004d2f44;
    if (pbVar6 != (byte *)0x0) {
      do {
        uVar5 = 0xffffffff;
        pbVar8 = pbVar6;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (bVar1 != 0);
        if (((pWVar4 < (LPWSTR)(~uVar5 - 1)) && (*(byte *)((int)pWVar4 + (int)pbVar6) == 0x3d)) &&
           (iVar2 = FUN_004aa0d0(pbVar6,param_1,pWVar4), iVar2 == 0)) {
          return ~uVar3 + *piVar7;
        }
        pbVar6 = (byte *)piVar7[1];
        piVar7 = piVar7 + 1;
        if (pbVar6 == (byte *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}

