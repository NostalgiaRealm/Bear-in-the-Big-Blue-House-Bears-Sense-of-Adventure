/* BEAR.EXE 004a9d7e FUN_004a9d7e | reconstructed */

undefined4 FUN_004a9d7e(void)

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
  
  uVar2 = DAT_004d2f8c;
  uVar1 = DAT_004ccbec;
  if (((unaff_EDI == 8) || (unaff_EDI == 0xb)) || (uVar5 = in_stack_00000018, unaff_EDI == 4)) {
    DAT_004d2f8c = 0;
    uVar5 = uVar2;
    if (unaff_EDI == 8) {
      DAT_004ccbec = 0x8c;
      in_stack_00000018 = uVar1;
      goto LAB_004a9dbf;
    }
  }
  else {
LAB_004a9dbf:
    if (unaff_EDI == 8) {
      if (DAT_004ccbe0 < DAT_004ccbe4 + DAT_004ccbe0) {
        iVar4 = (DAT_004ccbe4 + DAT_004ccbe0) - DAT_004ccbe0;
        puVar3 = (undefined4 *)(DAT_004ccbe0 * 0xc + 0x4ccb70);
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_004a9df6;
    }
  }
  *unaff_ESI = 0;
LAB_004a9df6:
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
    DAT_004ccbec = in_stack_00000018;
  }
  DAT_004d2f8c = uVar5;
  return 0;
}

