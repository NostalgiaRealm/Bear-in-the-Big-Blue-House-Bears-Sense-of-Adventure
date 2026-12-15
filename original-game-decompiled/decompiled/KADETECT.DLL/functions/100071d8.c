/* KADETECT.DLL 100071d8 FUN_100071d8 | reconstructed */

undefined4 __cdecl FUN_100071d8(DWORD *param_1)

{
  bool bVar1;
  DWORD *pDVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *puVar7;
  DWORD local_10;
  DWORD local_c;
  
  bVar1 = false;
  if (param_1 == (DWORD *)0x2) {
    puVar7 = &DAT_1000ccec;
    pcVar6 = DAT_1000ccec;
LAB_1000725e:
    bVar1 = true;
    FUN_10006326(1);
    pDVar2 = param_1;
  }
  else {
    if (((param_1 != (DWORD *)0x4) && (param_1 != (DWORD *)0x8)) && (param_1 != (DWORD *)0xb)) {
      if (param_1 == (DWORD *)0xf) {
        puVar7 = &DAT_1000ccf8;
        pcVar6 = DAT_1000ccf8;
      }
      else if (param_1 == (DWORD *)0x15) {
        puVar7 = &DAT_1000ccf0;
        pcVar6 = DAT_1000ccf0;
      }
      else {
        if (param_1 != (DWORD *)0x16) {
          return 0xffffffff;
        }
        puVar7 = &DAT_1000ccf4;
        pcVar6 = DAT_1000ccf4;
      }
      goto LAB_1000725e;
    }
    pDVar2 = FUN_10004471();
    uVar3 = FUN_1000735a((int)param_1,pDVar2[0x14]);
    puVar7 = (undefined4 *)(uVar3 + 8);
    pcVar6 = (code *)*puVar7;
  }
  if (pcVar6 == (code *)0x1) {
    if (!bVar1) {
      return 0;
    }
    FUN_10006387(1);
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_10006387(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == (DWORD *)0x8) || (param_1 == (DWORD *)0xb)) || (param_1 == (DWORD *)0x4)) {
    local_c = pDVar2[0x15];
    pDVar2[0x15] = 0;
    if (param_1 == (DWORD *)0x8) {
      local_10 = pDVar2[0x16];
      pDVar2[0x16] = 0x8c;
      goto LAB_100072d2;
    }
  }
  else {
LAB_100072d2:
    if (param_1 == (DWORD *)0x8) {
      if (DAT_1000c348 < DAT_1000c34c + DAT_1000c348) {
        iVar4 = DAT_1000c348 * 0xc;
        iVar5 = DAT_1000c348;
        do {
          iVar4 = iVar4 + 0xc;
          *(undefined4 *)((pDVar2[0x14] - 4) + iVar4) = 0;
          iVar5 = iVar5 + 1;
        } while (iVar5 < DAT_1000c34c + DAT_1000c348);
      }
      goto LAB_10007310;
    }
  }
  *puVar7 = 0;
LAB_10007310:
  if (bVar1) {
    FUN_10006387(1);
  }
  if (param_1 == (DWORD *)0x8) {
    (*pcVar6)(8,pDVar2[0x16]);
  }
  else {
    (*pcVar6)(param_1);
    if ((param_1 != (DWORD *)0xb) && (param_1 != (DWORD *)0x4)) {
      return 0;
    }
  }
  pDVar2[0x15] = local_c;
  if (param_1 == (DWORD *)0x8) {
    pDVar2[0x16] = local_10;
  }
  return 0;
}

