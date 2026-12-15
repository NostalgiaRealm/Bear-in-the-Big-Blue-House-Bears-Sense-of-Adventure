/* SMACKW32.DLL 1000e140 FUN_1000e140 | reconstructed */

void __fastcall FUN_1000e140(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  uint3 uVar6;
  uint uVar7;
  uint *puVar8;
  uint unaff_EBP;
  uint uVar9;
  uint *unaff_ESI;
  int *unaff_EDI;
  int *piVar10;
  int *piStack_8;
  
  bVar1 = DAT_10014bc0;
  bVar2 = (byte)unaff_EBP;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = unaff_EBP >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  DAT_10014ce0 = CONCAT11(bVar3,bVar2);
  bVar2 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  DAT_10014ce2 = CONCAT11(bVar3,bVar2);
  bVar2 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  DAT_10014ce4 = CONCAT11(bVar3,bVar2);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  piStack_8 = (int *)0xfffffffe;
  piVar10 = piStack_8;
  while( true ) {
    while( true ) {
      piStack_8 = piVar10;
      piVar10 = unaff_EDI;
      DAT_10014bc0 = DAT_10014bc0 + -1;
      uVar5 = uVar9;
      if (DAT_10014bc0 == '\0') {
        uVar5 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      uVar9 = uVar5 >> 1;
      if ((uVar5 & 1) == 0) break;
      if (piStack_8 == (int *)0xfffffffe) {
        unaff_EDI = piVar10 + 1;
      }
      else {
        unaff_EDI = piVar10 + 1;
      }
    }
    if (piStack_8 == (int *)0xffffffff) break;
    uVar5 = *DAT_10014b7c;
    puVar8 = DAT_10014b7c;
    while ((uVar5 & 0x80000000) == 0) {
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar9 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      if ((uVar9 & 1) == 0) {
        uVar5 = 4;
      }
      puVar8 = (uint *)((int)puVar8 + uVar5);
      uVar9 = uVar9 >> 1;
      uVar5 = *puVar8;
    }
    uVar7 = *DAT_10014b80;
    puVar8 = DAT_10014b80;
    while ((uVar7 & 0x80000000) == 0) {
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar9 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      if ((uVar9 & 1) == 0) {
        uVar7 = 4;
      }
      puVar8 = (uint *)((int)puVar8 + uVar7);
      uVar9 = uVar9 >> 1;
      uVar7 = *puVar8;
    }
    uVar6 = (uint3)((uVar5 << 0x18) >> 8);
    uVar5 = CONCAT31(uVar6,(char)uVar7) << 8 | (uint)(uVar6 >> 0x10);
    sVar4 = (short)uVar5;
    if (DAT_10014ce0 == sVar4) {
      uVar5 = 0;
      param_2[1] = (int)piVar10;
    }
    else if (DAT_10014ce2 == sVar4) {
      uVar5 = 0;
      param_2[2] = (int)piVar10;
    }
    else if (DAT_10014ce4 == sVar4) {
      uVar5 = 0;
      param_2[3] = (int)piVar10;
    }
    *piVar10 = CONCAT31((int3)((uVar5 << 0x10) >> 8),1);
    unaff_EDI = piVar10 + 1;
    piVar10 = param_2;
    if (piStack_8 != (int *)0xfffffffe) {
      *piStack_8 = ((int)unaff_EDI - (int)piStack_8) * 0x2000;
      piVar10 = param_2;
    }
  }
  if (param_2[1] == 0) {
    param_2[1] = (int)piVar10;
  }
  if (param_2[2] == 0) {
    piVar10 = piVar10 + 1;
    param_2[2] = (int)piVar10;
  }
  if (param_2[3] == 0) {
    param_2[3] = (int)(piVar10 + 1);
  }
  return;
}

