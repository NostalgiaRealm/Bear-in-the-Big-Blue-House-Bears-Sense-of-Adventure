/* BEAR.EXE 004a3b60 FUN_004a3b60 | reconstructed */

bool __cdecl FUN_004a3b60(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (DAT_004ccefc == 0) {
    return false;
  }
  uVar7 = param_1[5];
  if ((uVar7 == DAT_004ccf90) && (uVar7 == DAT_004ccfa0)) goto LAB_004a3d34;
  if (DAT_004d31f0 == 0) {
    FUN_004a3dd0(1,1,uVar7,4,1,0,0,2,0,0,0);
    uVar7 = param_1[5];
    uVar11 = 0;
    uVar3 = 0;
    uVar10 = 0;
    uVar4 = 2;
    uVar1 = 0;
    uVar9 = 5;
    uVar8 = 10;
LAB_004a3d28:
    uVar5 = 0;
    iVar6 = 1;
  }
  else {
    if (DAT_004d3290 != 0) {
      uVar10 = (uint)DAT_004d3294._2_2_;
      uVar3 = 0;
      uVar1 = 0;
    }
    else {
      uVar3 = DAT_004d3294 & 0xffff;
      uVar10 = 0;
      uVar1 = (uint)DAT_004d3294._2_2_;
    }
    FUN_004a3dd0(1,(uint)(DAT_004d3290 == 0),uVar7,(uint)DAT_004d3292,uVar1,uVar3,uVar10,
                 DAT_004d3298 & 0xffff,DAT_004d3298 >> 0x10,DAT_004d329c & 0xffff,
                 DAT_004d329c >> 0x10);
    if (DAT_004d323c == 0) {
      uVar11 = (uint)DAT_004d3248._2_2_;
      uVar3 = DAT_004d3248 & 0xffff;
      uVar10 = (uint)DAT_004d3244._2_2_;
      uVar4 = DAT_004d3244 & 0xffff;
      uVar1 = DAT_004d3240 & 0xffff;
      uVar9 = (uint)DAT_004d3240._2_2_;
      uVar8 = (uint)DAT_004d323e;
      uVar7 = param_1[5];
      goto LAB_004a3d28;
    }
    uVar11 = (uint)DAT_004d3248._2_2_;
    uVar3 = DAT_004d3248 & 0xffff;
    uVar10 = (uint)DAT_004d3244._2_2_;
    uVar5 = (uint)DAT_004d3240._2_2_;
    uVar4 = DAT_004d3244 & 0xffff;
    uVar7 = param_1[5];
    uVar8 = (uint)DAT_004d323e;
    uVar1 = 0;
    uVar9 = 0;
    iVar6 = 0;
  }
  FUN_004a3dd0(0,iVar6,uVar7,uVar8,uVar9,uVar1,uVar5,uVar4,uVar10,uVar3,uVar11);
LAB_004a3d34:
  iVar6 = param_1[7];
  if (DAT_004ccf94 < DAT_004ccfa4) {
    if ((iVar6 < DAT_004ccf94) || (DAT_004ccfa4 < iVar6)) {
      return false;
    }
    if ((DAT_004ccf94 < iVar6) && (iVar6 < DAT_004ccfa4)) {
      return true;
    }
  }
  else {
    if ((iVar6 < DAT_004ccfa4) || (DAT_004ccf94 < iVar6)) {
      return true;
    }
    if ((DAT_004ccfa4 < iVar6) && (iVar6 < DAT_004ccf94)) {
      return false;
    }
  }
  iVar2 = (*param_1 + (param_1[1] + param_1[2] * 0x3c) * 0x3c) * 1000;
  if (iVar6 != DAT_004ccf94) {
    return iVar2 < DAT_004ccfa8;
  }
  return DAT_004ccf98 <= iVar2;
}

