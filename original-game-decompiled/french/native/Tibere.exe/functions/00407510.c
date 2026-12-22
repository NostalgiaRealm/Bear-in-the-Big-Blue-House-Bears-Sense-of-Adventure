/* Tibere.exe 00407510 FUN_00407510 | reconstructed */

void __fastcall FUN_00407510(void *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined **ppuVar4;
  int *piVar5;
  int local_1c [7];
  
  ppuVar4 = &PTR_s_RedBerries1_004c05d8;
  do {
    cVar2 = FUN_00406da0(*ppuVar4);
    if (cVar2 != '\0') {
      FUN_00406ce0(param_1,*ppuVar4);
    }
    ppuVar4 = ppuVar4 + 1;
  } while ((int)ppuVar4 < 0x4c05f0);
  local_1c[0] = 6;
  local_1c[1] = 7;
  local_1c[2] = 10;
  local_1c[3] = 0xd;
  local_1c[4] = 0xe;
  local_1c[5] = 0xf;
  local_1c[6] = 0x10;
  piVar5 = local_1c;
  iVar3 = 7;
  do {
    iVar1 = *piVar5;
    FUN_00403e50(DAT_004ca728,iVar1,5,0);
    FUN_00403e50(DAT_004ca728,iVar1,6,0);
    FUN_00403e50(DAT_004ca728,iVar1,7,0);
    piVar5 = piVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

