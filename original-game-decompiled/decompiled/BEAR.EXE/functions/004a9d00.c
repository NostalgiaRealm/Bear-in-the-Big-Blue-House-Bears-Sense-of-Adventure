/* BEAR.EXE 004a9d00 FUN_004a9d00 | reconstructed */

undefined4 __cdecl FUN_004a9d00(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = param_1;
  switch(param_1) {
  case 2:
    puVar7 = &DAT_004d3350;
    pcVar5 = DAT_004d3350;
    break;
  default:
    return 0xffffffff;
  case 4:
  case 8:
  case 0xb:
    puVar3 = FUN_004a9e80(param_1);
    puVar7 = (undefined4 *)(puVar3 + 8);
    pcVar5 = (code *)*puVar7;
    break;
  case 0xf:
    puVar7 = &DAT_004d335c;
    pcVar5 = DAT_004d335c;
    break;
  case 0x15:
    puVar7 = &DAT_004d3354;
    pcVar5 = DAT_004d3354;
    break;
  case 0x16:
    puVar7 = &DAT_004d3358;
    pcVar5 = DAT_004d3358;
  }
  iVar1 = DAT_004d2f8c;
  iVar4 = DAT_004ccbec;
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar6 = param_1, param_1 == 4)) {
    DAT_004d2f8c = 0;
    iVar6 = iVar1;
    if (param_1 == 8) {
      DAT_004ccbec = 0x8c;
      param_1 = iVar4;
      goto LAB_004a9dbf;
    }
  }
  else {
LAB_004a9dbf:
    if (iVar2 == 8) {
      if (DAT_004ccbe0 < DAT_004ccbe4 + DAT_004ccbe0) {
        iVar4 = (DAT_004ccbe4 + DAT_004ccbe0) - DAT_004ccbe0;
        puVar7 = (undefined4 *)(DAT_004ccbe0 * 0xc + 0x4ccb70);
        do {
          *puVar7 = 0;
          puVar7 = puVar7 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_004a9df6;
    }
  }
  *puVar7 = 0;
LAB_004a9df6:
  if (iVar2 == 8) {
    (*pcVar5)(8,DAT_004ccbec);
  }
  else {
    (*pcVar5)(iVar2);
    if ((iVar2 != 0xb) && (iVar2 != 4)) {
      return 0;
    }
  }
  if (iVar2 == 8) {
    DAT_004ccbec = param_1;
  }
  DAT_004d2f8c = iVar6;
  return 0;
}

