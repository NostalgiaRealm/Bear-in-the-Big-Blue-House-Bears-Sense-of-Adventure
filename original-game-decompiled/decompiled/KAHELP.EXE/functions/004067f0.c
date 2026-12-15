/* KAHELP.EXE 004067f0 FUN_004067f0 | reconstructed */

undefined4 __cdecl FUN_004067f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar2 = param_1;
  switch(param_1) {
  case 2:
    puVar6 = &DAT_0040b048;
    pcVar4 = DAT_0040b048;
    break;
  default:
    return 0xffffffff;
  case 4:
  case 8:
  case 0xb:
    puVar6 = FUN_00406970(param_1);
    puVar6 = puVar6 + 2;
    pcVar4 = (code *)*puVar6;
    break;
  case 0xf:
    puVar6 = &DAT_0040b054;
    pcVar4 = DAT_0040b054;
    break;
  case 0x15:
    puVar6 = &DAT_0040b04c;
    pcVar4 = DAT_0040b04c;
    break;
  case 0x16:
    puVar6 = &DAT_0040b050;
    pcVar4 = DAT_0040b050;
  }
  iVar1 = DAT_0040adf4;
  iVar3 = DAT_00408544;
  if (pcVar4 == (code *)0x1) {
    return 0;
  }
  if (pcVar4 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_0040adf4 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_00408544 = 0x8c;
      param_1 = iVar3;
      goto LAB_004068af;
    }
  }
  else {
LAB_004068af:
    if (iVar2 == 8) {
      if (DAT_00408538 < DAT_0040853c + DAT_00408538) {
        iVar3 = (DAT_0040853c + DAT_00408538) - DAT_00408538;
        puVar6 = (undefined4 *)(DAT_00408538 * 0xc + 0x4084c8);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      goto LAB_004068e6;
    }
  }
  *puVar6 = 0;
LAB_004068e6:
  if (iVar2 == 8) {
    (*pcVar4)(8,DAT_00408544);
  }
  else {
    (*pcVar4)(iVar2);
    if ((iVar2 != 0xb) && (iVar2 != 4)) {
      return 0;
    }
  }
  if (iVar2 == 8) {
    DAT_00408544 = param_1;
  }
  DAT_0040adf4 = iVar5;
  return 0;
}

