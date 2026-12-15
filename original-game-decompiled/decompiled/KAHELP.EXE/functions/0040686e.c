/* KAHELP.EXE 0040686e FUN_0040686e | reconstructed */

undefined4 FUN_0040686e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  code *unaff_EBX;
  undefined4 uVar5;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_00000018;
  
  uVar2 = DAT_0040adf4;
  uVar1 = DAT_00408544;
  if (((unaff_EDI == 8) || (unaff_EDI == 0xb)) || (uVar5 = in_stack_00000018, unaff_EDI == 4)) {
    DAT_0040adf4 = 0;
    uVar5 = uVar2;
    if (unaff_EDI == 8) {
      DAT_00408544 = 0x8c;
      in_stack_00000018 = uVar1;
      goto LAB_004068af;
    }
  }
  else {
LAB_004068af:
    if (unaff_EDI == 8) {
      if (DAT_00408538 < DAT_0040853c + DAT_00408538) {
        iVar4 = (DAT_0040853c + DAT_00408538) - DAT_00408538;
        puVar3 = (undefined4 *)(DAT_00408538 * 0xc + 0x4084c8);
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_004068e6;
    }
  }
  *unaff_ESI = 0;
LAB_004068e6:
  if (unaff_EDI == 8) {
    (*unaff_EBX)();
  }
  else {
    (*unaff_EBX)();
    if ((unaff_EDI != 0xb) && (unaff_EDI != 4)) {
      return 0;
    }
  }
  if (unaff_EDI == 8) {
    DAT_00408544 = in_stack_00000018;
  }
  DAT_0040adf4 = uVar5;
  return 0;
}

