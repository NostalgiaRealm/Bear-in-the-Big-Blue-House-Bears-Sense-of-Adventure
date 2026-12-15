/* BEAR.EXE 004919ca FUN_004919ca | reconstructed */

undefined4
FUN_004919ca(PALETTEENTRY param_1,PALETTEENTRY param_2,undefined4 *param_3,undefined4 *param_4,
            int *param_5,PALETTEENTRY param_6,undefined4 *param_7)

{
  PALETTEENTRY PVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  undefined4 uVar5;
  HWND pHVar6;
  HDC hdc;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  PALETTEENTRY PVar11;
  tagPALETTEENTRY local_40c [256];
  int local_c;
  int local_8;
  
  PVar11 = param_6;
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  if ((param_2 == (PALETTEENTRY)0x0) && (((uint)param_6 & 0x20000000) != 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0xffffffff;
  }
  if ((param_4 == (undefined4 *)0x0) && (param_2 != (PALETTEENTRY)0x0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0xffffffff;
  }
  if ((param_5 == (int *)0x0) || (*param_5 == 0xc)) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = 0;
  }
  if ((uVar9 & -(uint)(param_1 != (PALETTEENTRY)0x0 && param_7 != (undefined4 *)0x0) & uVar7 & uVar8
      ) == 0) {
    FUN_00496897(0x57);
    return 0;
  }
  FUN_00490be0(&local_c,&local_8,(int *)0x0);
  if (((uint)PVar11 & 0x808) != 0) {
    param_6.peRed = '\0';
    param_6.peGreen = '\0';
    param_6.peBlue = '\0';
    param_6.peFlags = '\0';
    FUN_00494f95("Video Player",(HKEY__)0x4bc57c,0,&param_6);
    PVar1 = param_6;
    if (((uint)param_6 & 0x100) == 0) {
      PVar1.peRed = '\x03';
      PVar1.peGreen = '\x02';
      PVar1.peBlue = '\0';
      PVar1.peFlags = '\0';
    }
    if (((uint)PVar11 & 0x800) != 0) {
      PVar11 = (PALETTEENTRY)((uint)PVar11 ^ ((uint)PVar1 ^ (uint)PVar11) & 0x300);
    }
    if (((uint)PVar11 & 8) != 0) {
      PVar11 = (PALETTEENTRY)((uint)PVar11 ^ ((uint)PVar1 ^ (uint)PVar11) & 7);
    }
  }
  if ((((DAT_004d2c0c == 0) || (DAT_004d2c08 == 0)) || (DAT_004d2c04 == 0)) &&
     (iVar2 = FUN_004916b3(0), iVar2 == 0)) {
    return 0;
  }
  piVar3 = FUN_00491dc7(&DAT_004d2bf8,2,0,0);
  piVar3[2] = -1;
  uVar7 = (uint)PVar11 & 0xefffffff;
  uVar8 = ~(uint)PVar11 >> 1 & 0x10000000;
  if (((uint)PVar11 & 0x20000000) != 0) {
    uVar7 = (uint)PVar11 & 0xeff7ffff;
  }
  param_6 = (PALETTEENTRY)(uVar7 | uVar8);
  PVar11 = param_2;
  if (uVar8 != 0) {
    PVar11.peRed = '\0';
    PVar11.peGreen = '\0';
    PVar11.peBlue = '\0';
    PVar11.peFlags = '\0';
  }
  *(PALETTEENTRY *)(piVar3 + 0x17) = PVar11;
  if (param_3 != (undefined4 *)0x0) {
    FUN_004968b6(piVar3 + 0x18,param_3,0x10);
    piVar3[0x1c] = (int)(piVar3 + 0x18);
  }
  if (param_4 != (undefined4 *)0x0) {
    FUN_004968b6(piVar3 + 0x1d,param_4,8);
  }
  if (param_5 == (int *)0x0) {
    piVar3[0x14] = 1;
    piVar3[0x15] = 0xfe;
  }
  else {
    piVar3[0x14] = param_5[1];
    piVar3[0x15] = param_5[2];
  }
  puVar4 = FUN_00473000(0xc,(uint *)"svid.cpp",0x2a5,8);
  param_2.peRed = 0xff;
  param_2.peGreen = 0xff;
  param_2.peBlue = 0xff;
  param_2.peFlags = 0xff;
  piVar3[0x16] = (int)puVar4;
  uVar7 = 0x1000;
  if (((uint)param_6 & 0x20000) != 0) {
    uVar7 = 0x1200;
  }
  if (((uint)param_6 & 0x400000) != 0) {
    uVar7 = uVar7 | 0x400;
  }
  if (((uint)param_6 & 0x1000000) == 0) {
    uVar7 = uVar7 | 0xfe000;
  }
  if (((uint)param_6 & 0x2000000) != 0) {
    uVar7 = uVar7 | 0x20;
  }
  if (((uint)param_6 & 0x4000000) != 0) {
    uVar7 = uVar7 | 0x40;
  }
  if (((uint)param_6 & 0x10000) == 0) {
    uVar8 = FUN_0048cd19((ushort *)0x0,(uint *)param_1,5,&param_2);
    if (uVar8 == 0) goto LAB_00491db8;
    *(PALETTEENTRY *)(piVar3 + 2) = param_2;
  }
  else {
    param_2 = param_1;
  }
  uVar5 = (**(code **)(DAT_004d2c08 + 0x1c))(param_2,uVar7,0xffffffff);
  *(undefined4 *)(piVar3[0x16] + 4) = uVar5;
  iVar2 = piVar3[0x16];
  if (*(int *)(iVar2 + 4) == 0) {
LAB_00491db8:
    FUN_0049234e(piVar3);
    return 0;
  }
  iVar10 = *(int *)(*(int *)(iVar2 + 4) + 4) * 2;
  if (iVar10 - local_c != 0 && local_c <= iVar10) {
    param_6 = (PALETTEENTRY)((uint)param_6 & 0xfffffdff);
  }
  piVar3[0x21] = (uint)param_6 >> 9 & 1;
  iVar10 = *(int *)(*(int *)(iVar2 + 4) + 8) * 2;
  if (iVar10 - local_8 != 0 && local_8 <= iVar10) {
    piVar3[0x21] = 0;
  }
  if (((uint)param_6 & 0x80000) == 0) {
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  else {
    *(uint *)(iVar2 + 8) =
         (uint)(local_8 - *(int *)(*(int *)(iVar2 + 4) + 8) * (piVar3[0x21] + 1)) >> 1;
  }
  if (((uint)param_6 & 0x200) == 0) {
    piVar3[0x22] = 0;
  }
  else {
    if (((piVar3[0x21] == 0) || (((uint)param_6 & 1) == 0)) || (((uint)param_6 & 2) == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    piVar3[0x22] = iVar2;
    uVar5 = *(undefined4 *)(*(int *)(piVar3[0x16] + 4) + 8);
    iVar2 = *(int *)(*(int *)(piVar3[0x16] + 4) + 4) * (iVar2 + 1);
    uVar5 = (**(code **)(DAT_004d2c08 + 8))(0,4,iVar2,uVar5,iVar2,uVar5);
    *(undefined4 *)piVar3[0x16] = uVar5;
    iVar2 = *(int *)piVar3[0x16];
    if (iVar2 == 0) goto LAB_00491db8;
    iVar10 = ((int *)piVar3[0x16])[1];
    (**(code **)(DAT_004d2c08 + 0x24))
              (iVar10,0,0,*(int *)(iVar10 + 4) * (piVar3[0x22] + 1),*(undefined4 *)(iVar10 + 8),
               *(undefined4 *)(iVar2 + 0x448),0);
  }
  uVar7 = (uint)param_6 & 0xfffffeff;
  uVar8 = ~(uint)param_6 >> 1 & 0x100;
  if (uVar8 != 0) {
    uVar7 = (uint)param_6 & 0xfffffef8;
  }
  piVar3[0x20] = uVar7 | uVar8;
  if (((uVar7 & 0x100002) == 0x100002) && (iVar2 = FUN_00490bc8((undefined4 *)0x0), iVar2 != 0)) {
    pHVar6 = (HWND)FUN_00490bc8((undefined4 *)0x0);
    hdc = GetDC(pHVar6);
    GetSystemPaletteEntries(hdc,0,0x100,local_40c);
    pHVar6 = (HWND)FUN_00490bc8((undefined4 *)0x0);
    ReleaseDC(pHVar6,hdc);
    FUN_00491e3e();
  }
  piVar3[3] = 0x40;
  *param_7 = piVar3;
  if ((uVar7 & 0x200000) != 0) {
    FUN_004909c3(0);
  }
  if ((param_5 == (int *)0x0) && ((uVar7 & 0x100000) == 0)) {
    param_6.peRed = '\0';
    param_6.peGreen = '\0';
    param_6.peBlue = '\0';
    param_6.peFlags = '\0';
    param_2.peRed = 0xff;
    param_2.peGreen = 0xff;
    param_2.peBlue = 0xff;
    param_2.peFlags = '\0';
    FUN_00491137(0,1,&param_6,1);
    FUN_00491137(0xff,1,&param_2,1);
  }
  return 1;
}

