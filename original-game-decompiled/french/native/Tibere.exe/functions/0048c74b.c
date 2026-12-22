/* Tibere.exe 0048c74b FUN_0048c74b | reconstructed */

undefined4
FUN_0048c74b(PALETTEENTRY param_1,PALETTEENTRY param_2,undefined4 *param_3,undefined4 *param_4,
            int *param_5,PALETTEENTRY param_6,undefined4 *param_7)

{
  int iVar1;
  int *piVar2;
  ushort *puVar3;
  undefined4 uVar4;
  HWND pHVar5;
  HDC hdc;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  PALETTEENTRY PVar10;
  uint uVar11;
  tagPALETTEENTRY local_410 [256];
  int local_10;
  uint local_c;
  int local_8;
  
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  if ((param_2 == (PALETTEENTRY)0x0) && (((uint)param_6 & 0x20000000) != 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0xffffffff;
  }
  if ((param_4 == (undefined4 *)0x0) && (param_2 != (PALETTEENTRY)0x0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0xffffffff;
  }
  if ((param_5 == (int *)0x0) || (*param_5 == 0xc)) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = 0;
  }
  if ((-(uint)(param_1 != (PALETTEENTRY)0x0 && param_7 != (undefined4 *)0x0) & uVar6 & uVar7 & uVar8
      ) == 0) {
    FUN_00491410(0x57);
    return 0;
  }
  FUN_0048b987(&local_10,&local_8,(int *)0x0);
  PVar10 = param_6;
  if (((uint)param_6 & 0x808) != 0) {
    local_c = 0;
    FUN_0048f841("Video Player",(HKEY__)0x4b654c,0,&local_c);
    uVar6 = local_c;
    if ((local_c & 0x100) == 0) {
      uVar6 = 0x203;
    }
    if (((uint)PVar10 & 0x800) != 0) {
      PVar10 = (PALETTEENTRY)((uint)PVar10 ^ (uVar6 ^ (uint)PVar10) & 0x300);
      param_6 = PVar10;
    }
    if (((uint)PVar10 & 8) != 0) {
      PVar10 = (PALETTEENTRY)((uint)PVar10 ^ (uVar6 ^ (uint)PVar10) & 7);
      param_6 = PVar10;
    }
  }
  if ((((DAT_004cdc6c == 0) || (DAT_004cdc68 == 0)) || (DAT_004cdc64 == 0)) &&
     (iVar1 = FUN_0048c437(0), iVar1 == 0)) {
    return 0;
  }
  piVar2 = FUN_0048d5a3(&DAT_004cdc58,2,0,0);
  piVar2[2] = -1;
  uVar7 = ~(uint)PVar10 >> 1 & 0x10000000;
  uVar6 = (uint)param_6 & 0xefffffff;
  if (((uint)param_6 & 0x20000000) != 0) {
    uVar6 = (uint)param_6 & 0xeff7ffff;
  }
  PVar10 = param_2;
  if (uVar7 != 0) {
    PVar10.peRed = '\0';
    PVar10.peGreen = '\0';
    PVar10.peBlue = '\0';
    PVar10.peFlags = '\0';
  }
  *(PALETTEENTRY *)(piVar2 + 0x17) = PVar10;
  if (param_3 != (undefined4 *)0x0) {
    FUN_0049142f(piVar2 + 0x18,param_3,0x10);
    piVar2[0x1c] = (int)(piVar2 + 0x18);
  }
  if (param_4 != (undefined4 *)0x0) {
    FUN_0049142f(piVar2 + 0x1d,param_4,8);
  }
  if (param_5 == (int *)0x0) {
    piVar2[0x14] = 1;
    piVar2[0x15] = 0xfe;
  }
  else {
    piVar2[0x14] = param_5[1];
    piVar2[0x15] = param_5[2];
  }
  puVar3 = FUN_0046f980(0xc,(uint *)"svid.cpp",0x2a5,8);
  param_6.peRed = 0xff;
  param_6.peGreen = 0xff;
  param_6.peBlue = 0xff;
  param_6.peFlags = 0xff;
  piVar2[0x16] = (int)puVar3;
  uVar8 = 0x1000;
  if ((uVar6 & 0x20000) != 0) {
    uVar8 = 0x1200;
  }
  if ((uVar6 & 0x400000) != 0) {
    uVar8 = uVar8 | 0x400;
  }
  if ((uVar6 & 0x1000000) == 0) {
    uVar8 = uVar8 | 0xfe000;
  }
  if ((uVar6 & 0x2000000) != 0) {
    uVar8 = uVar8 | 0x20;
  }
  if ((uVar6 & 0x4000000) != 0) {
    uVar8 = uVar8 | 0x40;
  }
  if ((uVar6 & 0x10000) == 0) {
    uVar11 = FUN_00487b58((ushort *)0x0,(uint *)param_1,5,&param_6);
    if (uVar11 == 0) goto LAB_0048cb42;
    *(PALETTEENTRY *)(piVar2 + 2) = param_6;
  }
  else {
    param_6 = param_1;
  }
  uVar4 = (**(code **)(DAT_004cdc68 + 0x1c))(param_6,uVar8,0xffffffff);
  *(undefined4 *)(piVar2[0x16] + 4) = uVar4;
  iVar1 = piVar2[0x16];
  if (*(int *)(iVar1 + 4) == 0) {
LAB_0048cb42:
    FUN_0048d05f(piVar2);
    return 0;
  }
  iVar9 = *(int *)(*(int *)(iVar1 + 4) + 4) * 2;
  if (iVar9 - local_10 != 0 && local_10 <= iVar9) {
    uVar6 = uVar6 & 0xfffffdff;
  }
  piVar2[0x21] = (uVar6 & 0x200) >> 9;
  iVar9 = *(int *)(*(int *)(iVar1 + 4) + 8) * 2;
  if (iVar9 - local_8 != 0 && local_8 <= iVar9) {
    piVar2[0x21] = 0;
  }
  if ((uVar6 & 0x80000) == 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  else {
    *(uint *)(iVar1 + 8) =
         (uint)(local_8 - *(int *)(*(int *)(iVar1 + 4) + 8) * (piVar2[0x21] + 1)) >> 1;
  }
  if ((uVar6 & 0x200) == 0) {
    piVar2[0x22] = 0;
  }
  else {
    if (((piVar2[0x21] == 0) || ((uVar6 & 1) == 0)) || ((uVar6 & 2) == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
    piVar2[0x22] = iVar1;
    uVar4 = *(undefined4 *)(*(int *)(piVar2[0x16] + 4) + 8);
    iVar1 = *(int *)(*(int *)(piVar2[0x16] + 4) + 4) * (iVar1 + 1);
    uVar4 = (**(code **)(DAT_004cdc68 + 8))(0,4,iVar1,uVar4,iVar1,uVar4);
    *(undefined4 *)piVar2[0x16] = uVar4;
    iVar1 = *(int *)piVar2[0x16];
    if (iVar1 == 0) goto LAB_0048cb42;
    iVar9 = ((int *)piVar2[0x16])[1];
    (**(code **)(DAT_004cdc68 + 0x24))
              (iVar9,0,0,*(int *)(iVar9 + 4) * (piVar2[0x22] + 1),*(undefined4 *)(iVar9 + 8),
               *(undefined4 *)(iVar1 + 0x448),0);
  }
  uVar11 = ~uVar6 >> 1 & 0x100;
  uVar8 = uVar6 & 0xfffffeff;
  if (uVar11 != 0) {
    uVar8 = uVar6 & 0xfffffef8;
  }
  piVar2[0x20] = uVar11 | uVar7 | uVar8;
  if (((uVar8 & 0x100002) == 0x100002) && (iVar1 = FUN_0048b96f((undefined4 *)0x0), iVar1 != 0)) {
    pHVar5 = (HWND)FUN_0048b96f((undefined4 *)0x0);
    hdc = GetDC(pHVar5);
    GetSystemPaletteEntries(hdc,0,0x100,local_410);
    pHVar5 = (HWND)FUN_0048b96f((undefined4 *)0x0);
    ReleaseDC(pHVar5,hdc);
    FUN_0048cb51();
  }
  piVar2[3] = 0x40;
  *param_7 = piVar2;
  if ((uVar8 & 0x200000) != 0) {
    FUN_0048b768(0);
  }
  if ((param_5 == (int *)0x0) && ((uVar8 & 0x100000) == 0)) {
    param_6.peRed = '\0';
    param_6.peGreen = '\0';
    param_6.peBlue = '\0';
    param_6.peFlags = '\0';
    param_2.peRed = 0xff;
    param_2.peGreen = 0xff;
    param_2.peBlue = 0xff;
    param_2.peFlags = '\0';
    FUN_0048bedc(0,1,&param_6,1);
    FUN_0048bedc(0xff,1,&param_2,1);
  }
  return 1;
}

