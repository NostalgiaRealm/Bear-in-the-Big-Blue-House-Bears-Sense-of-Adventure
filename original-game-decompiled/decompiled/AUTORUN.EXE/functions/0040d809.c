/* AUTORUN.EXE 0040d809 FUN_0040d809 | reconstructed */

undefined4 __cdecl FUN_0040d809(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_00414268;
    pcVar6 = DAT_00414268;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_0040d936(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_00414274;
    pcVar6 = DAT_00414274;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_0041426c;
    pcVar6 = DAT_0041426c;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_00414270;
    pcVar6 = DAT_00414270;
  }
  iVar1 = DAT_004140e4;
  iVar4 = DAT_004133b4;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_004140e4 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_004133b4 = 0x8c;
      param_1 = iVar4;
      goto LAB_0040d8cd;
    }
LAB_0040d8f9:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_0040d91c;
    }
  }
  else {
LAB_0040d8cd:
    if (iVar2 != 8) goto LAB_0040d8f9;
    if (DAT_004133a8 < DAT_004133ac + DAT_004133a8) {
      iVar4 = (DAT_004133ac + DAT_004133a8) - DAT_004133a8;
      puVar3 = (undefined4 *)(DAT_004133a8 * 0xc + 0x413338);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_004133b4);
LAB_0040d91c:
  if (iVar2 == 8) {
    DAT_004133b4 = param_1;
  }
  DAT_004140e4 = iVar5;
  return 0;
}

