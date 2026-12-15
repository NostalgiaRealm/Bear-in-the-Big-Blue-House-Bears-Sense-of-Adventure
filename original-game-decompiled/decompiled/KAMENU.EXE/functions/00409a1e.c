/* KAMENU.EXE 00409a1e FUN_00409a1e | reconstructed */

undefined4 __cdecl FUN_00409a1e(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_0040dbc0;
    pcVar6 = DAT_0040dbc0;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_00409b4b(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_0040dbcc;
    pcVar6 = DAT_0040dbcc;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_0040dbc4;
    pcVar6 = DAT_0040dbc4;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_0040dbc8;
    pcVar6 = DAT_0040dbc8;
  }
  iVar1 = DAT_0040da58;
  iVar4 = DAT_0040ccac;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_0040da58 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_0040ccac = 0x8c;
      param_1 = iVar4;
      goto LAB_00409ae2;
    }
LAB_00409b0e:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_00409b31;
    }
  }
  else {
LAB_00409ae2:
    if (iVar2 != 8) goto LAB_00409b0e;
    if (DAT_0040cca0 < DAT_0040cca4 + DAT_0040cca0) {
      iVar4 = (DAT_0040cca4 + DAT_0040cca0) - DAT_0040cca0;
      puVar3 = (undefined4 *)(DAT_0040cca0 * 0xc + 0x40cc30);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_0040ccac);
LAB_00409b31:
  if (iVar2 == 8) {
    DAT_0040ccac = param_1;
  }
  DAT_0040da58 = iVar5;
  return 0;
}

