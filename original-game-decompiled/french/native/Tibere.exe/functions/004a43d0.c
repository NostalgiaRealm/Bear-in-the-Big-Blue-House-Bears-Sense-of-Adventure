/* Tibere.exe 004a43d0 FUN_004a43d0 | reconstructed */

undefined4 __cdecl FUN_004a43d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_004ce260;
    pcVar6 = DAT_004ce260;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_004a44fd(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_004ce26c;
    pcVar6 = DAT_004ce26c;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_004ce264;
    pcVar6 = DAT_004ce264;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_004ce268;
    pcVar6 = DAT_004ce268;
  }
  iVar1 = DAT_004cdff4;
  iVar4 = DAT_004c7c7c;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_004cdff4 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_004c7c7c = 0x8c;
      param_1 = iVar4;
      goto LAB_004a4494;
    }
LAB_004a44c0:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_004a44e3;
    }
  }
  else {
LAB_004a4494:
    if (iVar2 != 8) goto LAB_004a44c0;
    if (DAT_004c7c70 < DAT_004c7c74 + DAT_004c7c70) {
      iVar4 = (DAT_004c7c74 + DAT_004c7c70) - DAT_004c7c70;
      puVar3 = (undefined4 *)(DAT_004c7c70 * 0xc + 0x4c7c00);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_004c7c7c);
LAB_004a44e3:
  if (iVar2 == 8) {
    DAT_004c7c7c = param_1;
  }
  DAT_004cdff4 = iVar5;
  return 0;
}

