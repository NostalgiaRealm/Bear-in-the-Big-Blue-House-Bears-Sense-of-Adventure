/* Reconstructed Ghidra pseudocode. Inferred types and names. 06b10333c7ced3c3ce9a6157cad2dce016fa8861a7f88c8a966a1bfb1d7d1f08 */
/* KAHELP.EXE 00401000 FUN_00401000 | reconstructed */

void * __thiscall FUN_00401000(void *this,byte *param_1,byte *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00406e8e;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00402c70((undefined2 *)((int)this + 0x408));
  local_4 = 0;
  FUN_00401300(this,param_1,param_2);
  *unaff_FS_OFFSET = local_c;
  return this;
}


/* KAHELP.EXE 00401060 FUN_00401060 | reconstructed */

void __fastcall FUN_00401060(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00406eae;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_004014a0((undefined *)*param_1);
  FUN_004014a0((undefined *)param_1[1]);
  local_4 = 0xffffffff;
  FUN_00402c90((int)(param_1 + 0x102));
  *unaff_FS_OFFSET = local_c;
  return;
}


/* KAHELP.EXE 004010c0 FUN_004010c0 | reconstructed */

void __thiscall FUN_004010c0(void *this,char *param_1,char *param_2)

{
  FUN_00402cd0((void *)((int)this + 0x408),param_1,param_2);
  *(int *)((int)this + 0x418) = *(int *)((int)this + 0x418) + 1;
  return;
}


/* KAHELP.EXE 004010f0 FUN_004010f0 | reconstructed */

void __thiscall FUN_004010f0(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  
  FUN_004014a0(*(undefined **)((int)this + 4));
  pbVar6 = &DAT_0040a930;
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0040112e:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00401133;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0040112e;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00401133:
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 4) = 0;
    return;
  }
  uVar4 = 0xffffffff;
  pbVar2 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (bVar1 != 0);
  pbVar2 = (byte *)FUN_00403230(~uVar4);
  uVar4 = 0xffffffff;
  *(byte **)((int)this + 4) = pbVar2;
  do {
    pbVar6 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pbVar6 = param_1 + 1;
    bVar1 = *param_1;
    param_1 = pbVar6;
  } while (bVar1 != 0);
  uVar4 = ~uVar4;
  pbVar6 = pbVar6 + -uVar4;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pbVar2 = *(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    pbVar2 = pbVar2 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pbVar2 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar2 = pbVar2 + 1;
  }
  return;
}


/* KAHELP.EXE 00401180 FUN_00401180 | reconstructed */

uint __thiscall
FUN_00401180(void *this,LPCSTR param_1,byte *param_2,uint param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  bool bVar11;
  byte local_400 [1024];
  
  pcVar9 = s__EXTRNSTR_DEFAULT_STR__00408030;
  pbVar3 = param_5;
  do {
    bVar1 = *pbVar3;
    bVar11 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_004011c2:
      iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_004011c7;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar11 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_004011c2;
    pbVar3 = pbVar3 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_004011c7:
  if (iVar4 != 0) {
    FUN_00401410(this,param_5);
  }
  pcVar9 = s__EXTRNSTR_DEFAULT_STR__00408030;
  pbVar3 = param_4;
  do {
    bVar1 = *pbVar3;
    bVar11 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_00401209:
      iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_0040120e;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar11 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_00401209;
    pbVar3 = pbVar3 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0040120e:
  if (iVar4 != 0) {
    FUN_004010f0(this,param_4);
  }
  *param_2 = 0;
  uVar5 = FUN_004014c0(this,param_1,local_400,0x400);
  if ((short)uVar5 < 0) {
    return CONCAT22((short)((uint)uVar5 >> 0x10),0xffff);
  }
  sVar2 = FUN_00401330((char *)local_400);
  if (sVar2 < 0) {
    return CONCAT22(extraout_var,0xfffe);
  }
  uVar6 = FUN_00401650(this,(char *)local_400,0x400);
  if ((short)uVar6 < 0) {
    return CONCAT22((short)(uVar6 >> 0x10),0xfffd);
  }
  uVar6 = 0xffffffff;
  pbVar3 = local_400;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  if (param_3 < (~uVar6 - 1 & 0xffff)) {
    return CONCAT22((short)(param_3 >> 0x10),0xfffc);
  }
  uVar7 = 0xffffffff;
  pbVar3 = local_400;
  do {
    pbVar10 = pbVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pbVar10 = pbVar3 + 1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar10;
  } while (bVar1 != 0);
  uVar7 = ~uVar7;
  pbVar3 = pbVar10 + -uVar7;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pbVar3;
    pbVar3 = pbVar3 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *param_2 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    param_2 = param_2 + 1;
  }
  return CONCAT22((short)(uVar7 >> 0x10),(short)(~uVar6 - 1));
}


/* KAHELP.EXE 00401300 FUN_00401300 | reconstructed */

void __thiscall FUN_00401300(void *this,byte *param_1,byte *param_2)

{
  *(undefined4 *)((int)this + 0x418) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  FUN_00401410(this,param_1);
  FUN_004010f0(this,param_2);
  return;
}


/* KAHELP.EXE 00401330 FUN_00401330 | reconstructed */

short FUN_00401330(char *param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  
  uVar5 = 0xffffffff;
  bVar2 = false;
  pcVar3 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = _strchr(param_1,0x5c);
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  pcVar3 = (char *)FUN_00403230(uVar5);
  iVar4 = 0;
  uVar8 = 0;
  if (uVar5 != 1) {
    uVar6 = 0;
    do {
      cVar1 = param_1[uVar6];
      if (cVar1 == '\\') {
        if (bVar2) {
          pcVar3[iVar4] = '\\';
          iVar4 = iVar4 + 1;
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
      }
      else if (bVar2) {
        if (cVar1 == 'n') {
          pcVar3[iVar4] = '\n';
          iVar4 = iVar4 + 1;
        }
        else if (cVar1 == 't') {
          pcVar3[iVar4] = '\t';
          iVar4 = iVar4 + 1;
          bVar2 = false;
          goto LAB_004013b8;
        }
        bVar2 = false;
      }
      else {
        pcVar3[iVar4] = cVar1;
        iVar4 = iVar4 + 1;
      }
LAB_004013b8:
      uVar8 = uVar8 + 1;
      uVar6 = uVar8 & 0xffff;
    } while (uVar6 < uVar5 - 1);
  }
  pcVar3[iVar4] = '\0';
  uVar5 = 0xffffffff;
  pcVar7 = pcVar3;
  do {
    pcVar9 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar9 + -uVar5;
  pcVar9 = param_1;
  for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  FUN_00403240(pcVar3);
  iVar4 = -1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return ~(ushort)iVar4 - 1;
}


/* KAHELP.EXE 00401410 FUN_00401410 | reconstructed */

void __thiscall FUN_00401410(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  
  FUN_004014a0(*(undefined **)this);
  pbVar6 = &DAT_0040a930;
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0040144e:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00401453;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0040144e;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00401453:
  if (iVar3 == 0) {
    *(undefined4 *)this = 0;
    return;
  }
  uVar4 = 0xffffffff;
  pbVar2 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (bVar1 != 0);
  pbVar2 = (byte *)FUN_00403230(~uVar4);
  uVar4 = 0xffffffff;
  *(byte **)this = pbVar2;
  do {
    pbVar6 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pbVar6 = param_1 + 1;
    bVar1 = *param_1;
    param_1 = pbVar6;
  } while (bVar1 != 0);
  uVar4 = ~uVar4;
  pbVar6 = pbVar6 + -uVar4;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pbVar2 = *(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    pbVar2 = pbVar2 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pbVar2 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar2 = pbVar2 + 1;
  }
  return;
}


/* KAHELP.EXE 004014a0 FUN_004014a0 | reconstructed */

void FUN_004014a0(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    FUN_00403240(param_1);
  }
  return;
}


/* KAHELP.EXE 004014c0 FUN_004014c0 | reconstructed */

undefined4 __thiscall FUN_004014c0(void *this,LPCSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  byte local_400 [1024];
  
  GetPrivateProfileStringA
            (*(LPCSTR *)((int)this + 4),param_1,s__EXTRNSTR_DEFAULT_STR__00408030,(LPSTR)local_400,
             0x400,*(LPCSTR *)this);
  pbVar7 = local_400;
  pcVar2 = s__EXTRNSTR_DEFAULT_STR__00408030;
  do {
    bVar1 = *pcVar2;
    bVar9 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_0040151e:
      iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00401523;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar2[1];
    bVar9 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_0040151e;
    pcVar2 = pcVar2 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00401523:
  if (iVar3 == 0) {
    return 0xffff;
  }
  uVar4 = 0xffffffff;
  pbVar7 = local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  if (param_3 < (~uVar4 - 1 & 0xffff)) {
    return 0xfffe;
  }
  uVar5 = 0xffffffff;
  pbVar7 = local_400;
  do {
    pbVar8 = pbVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pbVar8 = pbVar7 + 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar8;
  } while (bVar1 != 0);
  uVar5 = ~uVar5;
  pbVar7 = pbVar8 + -uVar5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pbVar7;
    pbVar7 = pbVar7 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *param_2 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    param_2 = param_2 + 1;
  }
  return CONCAT22((short)(uVar5 >> 0x10),(short)(~uVar4 - 1));
}


/* KAHELP.EXE 004015a0 FUN_004015a0 | reconstructed */

short __thiscall FUN_004015a0(void *this,char *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char *_Str2;
  undefined4 uVar3;
  int iVar4;
  undefined3 extraout_var;
  void *this_00;
  short sVar5;
  
  _Str2 = (char *)FUN_00403230(param_2 + 1);
  this_00 = (void *)((int)this + 0x408);
  sVar5 = 0;
  bVar1 = false;
  FUN_00402d70((int)this_00);
  do {
    uVar3 = FUN_00402da0(this_00,1,_Str2,(ushort)param_2);
    if ((short)uVar3 < 0) {
      sVar5 = -1;
      bVar1 = false;
    }
    iVar4 = __strcmpi(param_1,_Str2);
    if (iVar4 == 0) {
      FUN_00402da0(this_00,2,param_1,(ushort)param_2);
      sVar5 = 1;
      bVar1 = true;
    }
    bVar2 = FUN_00402d80((int)this_00);
    if ((short)CONCAT31(extraout_var,bVar2) == 0) {
      if (bVar1) break;
      if (sVar5 != -1) {
        sVar5 = -2;
      }
      bVar1 = true;
    }
  } while (!bVar1);
  FUN_00403240(_Str2);
  return sVar5;
}


/* KAHELP.EXE 00401650 FUN_00401650 | reconstructed */

uint __thiscall FUN_00401650(void *this,char *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined3 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  char *pcVar15;
  undefined4 *unaff_FS_OFFSET;
  bool bVar16;
  int local_424;
  undefined2 local_420 [8];
  void *local_410;
  char local_40c [1024];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00406ecb;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_410 = this;
  FUN_00402c70(local_420);
  local_4 = 0;
  pcVar4 = _strchr(param_1,(int)DAT_00408048);
  if ((pcVar4 == (char *)0x0) || (*(int *)((int)this + 0x418) == 0)) {
    local_4 = 0xffffffff;
    uVar9 = FUN_00402c90((int)local_420);
    uVar9 = uVar9 & 0xffff0000;
  }
  else {
    uVar9 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pbVar5 = (byte *)FUN_00403230(~uVar9);
    uVar9 = 0xffffffff;
    pcVar4 = param_1;
    do {
      pcVar7 = pcVar4;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar7 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar7;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pbVar6 = (byte *)(pcVar7 + -uVar9);
    pbVar13 = pbVar5;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pbVar13 = *(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      pbVar13 = pbVar13 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pbVar13 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar13 = pbVar13 + 1;
    }
    pbVar6 = (byte *)FUN_00403320(pbVar5,(byte *)&DAT_00408048);
    bVar16 = pbVar5 != pbVar6;
    while (pbVar6 != (byte *)0x0) {
      FUN_00402d60(local_420,(char *)pbVar6);
      pbVar6 = (byte *)FUN_00403320((byte *)0x0,(byte *)&DAT_00408048);
    }
    FUN_00403240(pbVar5);
    local_424 = 0;
    pcVar7 = (char *)FUN_00403230(0x201);
    uVar9 = 0xffffffff;
    pcVar4 = &DAT_0040a930;
    do {
      pcVar15 = pcVar4;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar15 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar15;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar4 = pcVar15 + -uVar9;
    pcVar15 = local_40c;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar15 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar15 = pcVar15 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar15 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar15 = pcVar15 + 1;
    }
    FUN_00402d70((int)local_420);
    do {
      uVar8 = FUN_00402da0(local_420,1,pcVar7,0x200);
      if ((short)uVar8 < 0) {
        local_424 = -1;
      }
      sVar3 = FUN_004015a0(local_410,pcVar7,0x200);
      if (sVar3 < 0) {
        if (bVar16) {
          uVar9 = 0xffffffff;
          pcVar4 = &DAT_00408048;
          do {
            pcVar15 = pcVar4;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar4 + 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar15;
          } while (cVar1 != '\0');
          uVar9 = ~uVar9;
          iVar11 = -1;
          pcVar4 = local_40c;
          do {
            pcVar14 = pcVar4;
            if (iVar11 == 0) break;
            iVar11 = iVar11 + -1;
            pcVar14 = pcVar4 + 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar14;
          } while (cVar1 != '\0');
          pcVar4 = pcVar15 + -uVar9;
          pcVar15 = pcVar14 + -1;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            pcVar15 = pcVar15 + 1;
          }
        }
        uVar9 = 0xffffffff;
        pcVar4 = pcVar7;
        do {
          pcVar15 = pcVar4;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar15 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar15;
        } while (cVar1 != '\0');
        uVar9 = ~uVar9;
        iVar11 = -1;
        pcVar4 = local_40c;
        do {
          pcVar14 = pcVar4;
          if (iVar11 == 0) break;
          iVar11 = iVar11 + -1;
          pcVar14 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar14;
        } while (cVar1 != '\0');
        pcVar4 = pcVar15 + -uVar9;
        pcVar15 = pcVar14 + -1;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar15 = pcVar15 + 4;
        }
        bVar16 = true;
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar15 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar15 = pcVar15 + 1;
        }
      }
      else {
        uVar9 = 0xffffffff;
        pcVar4 = pcVar7;
        do {
          pcVar15 = pcVar4;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar15 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar15;
        } while (cVar1 != '\0');
        uVar9 = ~uVar9;
        iVar11 = -1;
        pcVar4 = local_40c;
        do {
          pcVar14 = pcVar4;
          if (iVar11 == 0) break;
          iVar11 = iVar11 + -1;
          pcVar14 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar14;
        } while (cVar1 != '\0');
        pcVar4 = pcVar15 + -uVar9;
        pcVar15 = pcVar14 + -1;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar15 = pcVar15 + 4;
        }
        bVar16 = false;
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar15 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar15 = pcVar15 + 1;
        }
      }
      bVar2 = FUN_00402d80((int)local_420);
      if ((short)CONCAT31(extraout_var,bVar2) == 0) {
        local_424 = -2;
      }
    } while (-1 < local_424);
    FUN_00403240(pcVar7);
    if (local_424 == -1) {
      local_4 = 0xffffffff;
      FUN_00402c90((int)local_420);
      uVar9 = CONCAT22(extraout_var_00,0xffff);
    }
    else {
      uVar9 = 0xffffffff;
      pcVar4 = local_40c;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (param_2 < (int)(~uVar9 - 1)) {
        local_4 = 0xffffffff;
        FUN_00402c90((int)local_420);
        uVar9 = CONCAT22(extraout_var_01,0xfffe);
      }
      else {
        uVar10 = 0xffffffff;
        local_4 = 0xffffffff;
        pcVar4 = local_40c;
        do {
          pcVar7 = pcVar4;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar7 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar7;
        } while (cVar1 != '\0');
        uVar10 = ~uVar10;
        pcVar4 = pcVar7 + -uVar10;
        for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
          *(undefined4 *)param_1 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          param_1 = param_1 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *param_1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          param_1 = param_1 + 1;
        }
        FUN_00402c90((int)local_420);
        uVar9 = CONCAT22(extraout_var_02,(short)(~uVar9 - 1));
      }
    }
  }
  *unaff_FS_OFFSET = local_c;
  return uVar9;
}


/* KAHELP.EXE 00401920 FUN_00401920 | reconstructed */

undefined4 __thiscall FUN_00401920(void *this,char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  short sVar2;
  undefined2 extraout_var;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char local_100 [256];
  
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_0040a930;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = param_2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = local_100;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  sVar2 = FUN_004015a0(this,local_100,0x100);
  if (sVar2 < 0) {
    return CONCAT22(extraout_var,0xffff);
  }
  uVar3 = 0xffffffff;
  pcVar5 = local_100;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (param_3 < ~uVar3 - 1) {
    return CONCAT22((short)(param_3 >> 0x10),0xfffe);
  }
  uVar3 = 0xffffffff;
  pcVar5 = local_100;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}


/* KAHELP.EXE 00401a00 FUN_00401a00 | reconstructed */

void FUN_00401a00(void)

{
  FUN_00401a10();
  FUN_00403480(FUN_00401a40);
  return;
}


/* KAHELP.EXE 00401a10 FUN_00401a10 | reconstructed */

void FUN_00401a10(void)

{
  FUN_00401000(&DAT_0040a938,&DAT_0040a930,&DAT_0040a930);
  return;
}


/* KAHELP.EXE 00401a40 FUN_00401a40 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401a40(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_00406eae;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_4 = 0;
  FUN_004014a0(_DAT_0040a938);
  FUN_004014a0(puRam0040a93c);
  uStack_4 = 0xffffffff;
  FUN_00402c90(0x40ad40);
  *unaff_FS_OFFSET = uStack_c;
  return;
}


/* KAHELP.EXE 00401a50 FUN_00401a50 | reconstructed */

void __cdecl FUN_00401a50(LPCSTR param_1,LPCSTR param_2)

{
  int iVar1;
  char local_10 [4];
  char local_c [4];
  char local_8 [4];
  char local_4 [4];
  
  if (DAT_0040ad5c != 0) {
    local_10 = (char  [4])s_Debug_Message_00408070._0_4_;
    local_c = (char  [4])s_Debug_Message_00408070._4_4_;
    local_4._0_2_ = s_Debug_Message_00408070._12_2_;
    local_8 = (char  [4])s_Debug_Message_00408070._8_4_;
    if (param_2 == (LPCSTR)0x0) {
      param_2 = local_10;
    }
    iVar1 = MessageBoxA((HWND)0x0,param_1,param_2,0x41);
    if ((short)iVar1 == 2) {
      FUN_00403510(0);
    }
  }
  return;
}


/* KAHELP.EXE 00401ac0 FUN_00401ac0 | reconstructed */

uint FUN_00401ac0(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  undefined4 in_stack_00001810;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  local_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00406eeb;
  *unaff_FS_OFFSET = &local_c;
  FUN_00403650();
  GetPrivateProfileStringA
            (s_DEBUG_00408178,s_showMsg_00408180,&DAT_00408188,(LPSTR)&local_c,0x400,
             s_KA_INI_0040818c);
  if ((byte)local_c == 0x31) {
    DAT_0040ad5c = 1;
  }
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&local_c,0x400);
  pcVar3 = _strrchr((char *)&local_c,0x5c);
  *pcVar3 = '\0';
  FUN_004010c0(&DAT_0040a938,s_ApRoot_00408170,(char *)&local_c);
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&local_c,0x400);
  FUN_00402110((char *)&local_c,&stack0x000003f4);
  FUN_00401180(&DAT_0040a938,s_ShortTit_00408164,(byte *)&local_c,0x400,PTR_s_Product_0040804c,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_ShortTit_00408164,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_Title_0040815c,(byte *)&local_c,0x400,PTR_s_Product_0040804c,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_Product_00408068,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_Publisher_00408150,(byte *)&local_c,0x400,PTR_s_Product_0040804c,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_Publisher_00408150,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_Version_00408148,(byte *)&local_c,0x400,PTR_s_Product_0040804c,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_Version_00408148,(char *)&local_c);
  GetWindowsDirectoryA((LPSTR)&local_c,0x400);
  FUN_004010c0(&DAT_0040a938,s_WinDir_00408140,(char *)&local_c);
  GetSystemDirectoryA((LPSTR)&local_c,0x400);
  FUN_004010c0(&DAT_0040a938,s_WinSysDir_00408134,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_IniFile_0040812c,&stack0x00000bf4,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_00401180(&DAT_0040a938,s_IniGroup_00408120,&stack0x00000ff4,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  pbVar7 = &DAT_0040a930;
  pbVar4 = &stack0x00000bf4;
  do {
    bVar2 = *pbVar4;
    bVar8 = bVar2 < *pbVar7;
    if (bVar2 != *pbVar7) {
LAB_00401d37:
      iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00401d3c;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar8 = bVar2 < pbVar7[1];
    if (bVar2 != pbVar7[1]) goto LAB_00401d37;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_00401d3c:
  if (iVar5 == 0) {
    wsprintfA(&stack0x00000bf4,&DAT_0040811c);
    wsprintfA(&stack0x00000ff4,&DAT_0040811c);
  }
  FUN_00401000(&stack0x000013f4,&stack0x00000bf4,&stack0x00000ff4);
  FUN_00401180(&DAT_0040a938,s_IniKeyCD_00408104,&stack0x000007f4,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  GetPrivateProfileStringA
            (&stack0x00000ff4,&stack0x000007f4,&DAT_0040a930,(LPSTR)&local_c,0x400,&stack0x00000bf4)
  ;
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&local_c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((&stack0xfffffff2)[~uVar6] == '\\') {
    uVar6 = 0xffffffff;
    pcVar3 = (char *)&local_c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    (&stack0xfffffff2)[~uVar6] = 0;
  }
  FUN_004010c0(&DAT_0040a938,s_CDRoot_004080fc,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_IniKeyHD_004080f0,&stack0x000007f4,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  GetPrivateProfileStringA
            (&stack0x00000ff4,&stack0x000007f4,&DAT_0040a930,(LPSTR)&local_c,0x400,&stack0x00000bf4)
  ;
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&local_c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((&stack0xfffffff2)[~uVar6] == '\\') {
    uVar6 = 0xffffffff;
    pcVar3 = (char *)&local_c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    (&stack0xfffffff2)[~uVar6] = 0;
  }
  FUN_004010c0(&DAT_0040a938,s_HDRoot_004080e8,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_IniKeyVersion_004080d8,&stack0x000007f4,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_00401180(&stack0x000013f4,&stack0x000007f4,(byte *)&local_c,0x400,
               (byte *)s__EXTRNSTR_DEFAULT_STR__00408030,(byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
  FUN_004010c0(&DAT_0040a938,s_InstalledVersion_004080c4,(char *)&local_c);
  uVar6 = FUN_00401180(&DAT_0040a938,s_Volume_004080bc,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
                       &stack0x000003f4);
  if ((short)uVar6 < 1) {
    FUN_00401180(&DAT_0040a938,s_VolumeKey_004080b0,&stack0x000007f4,0x400,PTR_s_Paths_00408050,
                 &stack0x000003f4);
    FUN_00401180(&stack0x000013f4,&stack0x000007f4,(byte *)&local_c,0x400,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030,(byte *)s__EXTRNSTR_DEFAULT_STR__00408030
                );
  }
  FUN_004010c0(&DAT_0040a938,s_Volume_004080bc,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_ChkFile_004080a8,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_ChkFile_004080a8,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_Launch_004080a0,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_Launch_004080a0,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_LaunchArgs_00408094,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_LaunchArgs_00408094,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_Setup_0040808c,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_Setup_0040808c,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_SetupArgs_00408080,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_SetupArgs_00408080,(char *)&local_c);
  uVar6 = FUN_00401060((undefined4 *)&stack0x000013f4);
  *unaff_FS_OFFSET = in_stack_00001810;
  return uVar6 & 0xffff0000;
}


/* KAHELP.EXE 00402110 FUN_00402110 | reconstructed */

undefined4 __cdecl FUN_00402110(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  do {
    pcVar2 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar2 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar2;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar2 + -uVar3;
  pcVar6 = param_2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  pcVar2 = _strrchr(param_2,0x2e);
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  *pcVar2 = '\0';
  uVar3 = 0xffffffff;
  pcVar2 = &DAT_00408194;
  do {
    pcVar6 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  do {
    pcVar2 = param_2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar2 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar2;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar3;
  pcVar2 = pcVar2 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar2 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar2 = pcVar2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar2 = pcVar2 + 1;
  }
  return 1;
}


/* KAHELP.EXE 00402190 FUN_00402190 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00402190(char *param_1,LPCSTR param_2)

{
  char cVar1;
  LPSTR _Str;
  char *pcVar2;
  uint uVar3;
  SHELLEXECUTEINFOA local_3c;
  
  local_3c.lpParameters = param_2;
  uVar3 = 0xffffffff;
  local_3c.fMask = 0x440;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  local_3c.hwnd = (HWND)0x0;
  local_3c.lpVerb = (LPCSTR)0x0;
  local_3c.nShow = 1;
  local_3c.cbSize = 0x3c;
  local_3c.lpFile = param_1;
  _Str = (LPSTR)FUN_00403230(~uVar3);
  wsprintfA(_Str,&DAT_0040811c,param_1);
  pcVar2 = _strrchr(_Str,0x5c);
  if (pcVar2 == (char *)0x0) {
    wsprintfA(_Str,&DAT_0040819c);
  }
  else {
    *pcVar2 = '\0';
  }
  local_3c.lpDirectory = _Str;
  ShellExecuteExA(&local_3c);
  FUN_00403240(_Str);
  FUN_00402260((int)&local_3c);
  _DAT_0040ad54 = local_3c.hInstApp;
  _DAT_0040ad58 = local_3c.hProcess;
  return 1;
}


/* KAHELP.EXE 00402260 FUN_00402260 | reconstructed */

int __cdecl FUN_00402260(int param_1)

{
  int iVar1;
  char *pcVar2;
  byte local_800 [1024];
  byte local_400 [1024];
  
  iVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 2:
    FUN_00401180(&DAT_0040a938,s_FileNotFound_004082ac,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_FileNotFoundTit_0040829c;
    break;
  case 3:
    FUN_00401180(&DAT_0040a938,s_PathNotFound_0040828c,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_PathNotFoundTit_0040827c;
    break;
  default:
    goto switchD_00402284_caseD_4;
  case 5:
    FUN_00401180(&DAT_0040a938,s_AccessDenied_0040826c,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_AccessDeniedTit_0040825c;
    break;
  case 8:
    FUN_00401180(&DAT_0040a938,s_OutOfMemory_00408250,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_OutOfMemoryTit_00408240;
    break;
  case 0x1a:
    FUN_00401180(&DAT_0040a938,s_NoShare_0040821c,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_NoShareTit_00408210;
    break;
  case 0x1b:
    FUN_00401180(&DAT_0040a938,s_BadAssoc_00408204,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_BadAssocTit_004081f8;
    break;
  case 0x1c:
    FUN_00401180(&DAT_0040a938,s_DDETimeout_004081d8,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_DDETimeoutTit_004081c8;
    break;
  case 0x1d:
    FUN_00401180(&DAT_0040a938,s_DDEFail_004081c0,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_DDEFailTit_004081b4;
    break;
  case 0x1e:
    FUN_00401180(&DAT_0040a938,s_DDEBusy_004081ac,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_DDEBusyTit_004081a0;
    break;
  case 0x1f:
    FUN_00401180(&DAT_0040a938,s_NoAssoc_004081f0,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_NoAssocTit_004081e4;
    break;
  case 0x20:
    FUN_00401180(&DAT_0040a938,s_DLLNotFound_00408234,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_DLLNotFoundTit_00408224;
  }
  FUN_00401180(&DAT_0040a938,pcVar2,local_800,0x400,PTR_s_Strings_00408054,
               (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
  iVar1 = 1;
switchD_00402284_caseD_4:
  if (iVar1 == 1) {
    MessageBoxA((HWND)0x0,(LPCSTR)local_400,(LPCSTR)local_800,0x2030);
  }
  return iVar1;
}


/* KAHELP.EXE 00402620 FUN_00402620 | reconstructed */

bool FUN_00402620(void)

{
  int iVar1;
  char local_81c [4];
  char local_818 [4];
  char local_814 [2];
  char local_812;
  char local_810 [4];
  char local_80c [4];
  char local_808 [4];
  char local_804 [4];
  byte local_800 [1024];
  byte local_400 [1024];
  
  local_81c = (char  [4])s_MayInstall_004082cc._0_4_;
  local_818 = (char  [4])s_MayInstall_004082cc._4_4_;
  local_814 = (char  [2])s_MayInstall_004082cc._8_2_;
  local_812 = s_MayInstall_004082cc[10];
  local_810 = (char  [4])s_MayInstallTit_004082bc._0_4_;
  local_80c = (char  [4])s_MayInstallTit_004082bc._4_4_;
  local_808 = (char  [4])s_MayInstallTit_004082bc._8_4_;
  local_804._0_2_ = s_MayInstallTit_004082bc._12_2_;
  FUN_00401180(&DAT_0040a938,local_81c,local_400,0x400,PTR_s_Strings_00408054,
               (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
  FUN_00401180(&DAT_0040a938,local_810,local_800,0x400,PTR_s_Strings_00408054,
               (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
  if ((local_400[0] != 0) && (local_800[0] != 0)) {
    iVar1 = MessageBoxA((HWND)0x0,(LPCSTR)local_400,(LPCSTR)local_800,0x2034);
    return iVar1 == 6;
  }
  return true;
}


/* KAHELP.EXE 00402710 FUN_00402710 | reconstructed */

undefined4 FUN_00402710(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  char local_800 [1024];
  char local_400 [1024];
  
  FUN_00401ac0();
  iVar2 = FUN_004027e0();
  if (iVar2 == 0) {
    bVar1 = FUN_00402620();
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_00401920(&DAT_0040a938,s_Setup_0040808c,local_400,0x400);
      FUN_00401920(&DAT_0040a938,s_SetupArgs_00408080,local_800,0x400);
      FUN_00402190(local_400,local_800);
      return 0;
    }
  }
  else {
    FUN_00401920(&DAT_0040a938,s_Launch_004080a0,local_400,0x400);
    FUN_00401920(&DAT_0040a938,s_LaunchArgs_00408094,local_800,0x400);
    FUN_00402190(local_400,local_800);
  }
  return 0;
}


/* KAHELP.EXE 004027e0 FUN_004027e0 | reconstructed */

undefined4 FUN_004027e0(void)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  LSTATUS LVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  HKEY local_524;
  undefined4 local_520;
  undefined1 local_51c;
  LONG local_518;
  char local_514 [4];
  char local_510 [4];
  char local_50c [4];
  char local_508 [4];
  char local_504 [2];
  char local_502;
  CHAR local_500 [256];
  CHAR local_400 [1024];
  
  local_520 = DAT_00408320;
  local_514 = (char  [4])s_shell_open_command_0040830c._0_4_;
  local_51c = DAT_00408324;
  local_510 = (char  [4])s_shell_open_command_0040830c._4_4_;
  local_508 = (char  [4])s_shell_open_command_0040830c._12_4_;
  local_50c = (char  [4])s_shell_open_command_0040830c._8_4_;
  local_504 = (char  [2])s_shell_open_command_0040830c._16_2_;
  local_502 = s_shell_open_command_0040830c[0x12];
  uVar3 = FUN_00401180(&DAT_0040a938,s_Extension_00408300,(byte *)&local_520,5,PTR_s_Paths_00408050,
                       (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
  if ((short)uVar3 < 1) {
    wsprintfA((LPSTR)&local_520,(LPCSTR)&DAT_00408320);
  }
  LVar4 = RegOpenKeyExA((HKEY)0x80000000,(LPCSTR)&local_520,0,1,&local_524);
  if (LVar4 != 0) {
    return 0;
  }
  local_518 = 0x400;
  LVar4 = RegQueryValueA(local_524,(LPCSTR)0x0,local_400,&local_518);
  if (LVar4 != 0) {
    RegCloseKey(local_524);
    return 0;
  }
  RegCloseKey(local_524);
  uVar3 = 0xffffffff;
  pcVar7 = local_400;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar6 = 0xffffffff;
  pcVar7 = local_514;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (0x400 < ~uVar3 + ~uVar6) {
    return 0;
  }
  wsprintfA(local_400,s__s__s_004082f8,local_400,local_514);
  LVar4 = RegOpenKeyExA((HKEY)0x80000000,local_400,0,1,&local_524);
  if (LVar4 != 0) {
    return 0;
  }
  local_518 = 0x400;
  LVar4 = RegQueryValueA(local_524,(LPCSTR)0x0,local_400,&local_518);
  if (LVar4 != 0) {
    RegCloseKey(local_524);
    return 0;
  }
  RegCloseKey(local_524);
  sVar2 = FUN_00402a30(local_400,local_500);
  if (0 < sVar2) {
    FUN_00401a50(local_500,s_We_got_the_Path_004082e8);
    iVar5 = FUN_00403680(local_500,4);
    if (iVar5 == -1) {
      FUN_00401a50(local_500,s_We_Can_t_Run_004082d8);
      return 0;
    }
  }
  return 1;
}


/* KAHELP.EXE 00402a30 FUN_00402a30 | reconstructed */

short __cdecl FUN_00402a30(char *param_1,LPSTR param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_8;
  undefined1 local_4;
  
  if (*param_1 == '\"') {
    param_1 = param_1 + 1;
  }
  wsprintfA(param_2,&DAT_0040811c,param_1);
  FUN_00403750(param_2);
  local_8 = DAT_00408328;
  local_4 = DAT_0040832c;
  pcVar2 = _strstr(param_2,(char *)&local_8);
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  uVar3 = 0xffffffff;
  pcVar5 = (char *)&local_8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar4 = -1;
  pcVar2[~uVar3 - 1] = '\0';
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return ~(ushort)iVar4 - 1;
}


/* KAHELP.EXE 00402ac0 FUN_00402ac0 | reconstructed */

undefined4 * __thiscall FUN_00402ac0(void *this,char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  if (param_1 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)FUN_00403230(~uVar3);
    uVar3 = 0xffffffff;
    *(char **)this = pcVar2;
    do {
      pcVar5 = param_1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar2 = pcVar2 + 1;
    }
  }
  if (param_2 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)FUN_00403230(~uVar3);
    uVar3 = 0xffffffff;
    *(char **)((int)this + 4) = pcVar2;
    do {
      pcVar5 = param_2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar2 = pcVar2 + 1;
    }
  }
  return this;
}


/* KAHELP.EXE 00402b60 FUN_00402b60 | reconstructed */

void __fastcall FUN_00402b60(undefined4 *param_1)

{
  if ((undefined *)*param_1 != (undefined *)0x0) {
    FUN_00403240((undefined *)*param_1);
  }
  if ((undefined *)param_1[1] != (undefined *)0x0) {
    FUN_00403240((undefined *)param_1[1]);
  }
  return;
}


/* KAHELP.EXE 00402b90 FUN_00402b90 | reconstructed */

void __thiscall FUN_00402b90(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 8) = param_1;
  return;
}


/* KAHELP.EXE 00402ba0 FUN_00402ba0 | reconstructed */

undefined4 __fastcall FUN_00402ba0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* KAHELP.EXE 00402bb0 FUN_00402bb0 | reconstructed */

undefined4 __thiscall FUN_00402bb0(void *this,uint param_1,char *param_2,ushort param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  ushort uVar6;
  char *pcVar7;
  
  if ((param_1 & 0xffff) == 1) {
    pcVar5 = *(char **)this;
  }
  else {
    iVar2 = (param_1 & 0xffff) - 2;
    if (iVar2 != 0) {
      return CONCAT22((short)((uint)iVar2 >> 0x10),0xfffb);
    }
    pcVar5 = *(char **)((int)this + 4);
  }
  if (pcVar5 != (char *)0x0) {
    iVar2 = -1;
    pcVar7 = pcVar5;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~(ushort)iVar2 - 1;
    if (uVar6 <= param_3) {
      uVar3 = 0xffffffff;
      do {
        pcVar7 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar7 + -uVar3;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)param_2 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        param_2 = param_2 + 4;
      }
      for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        param_2 = param_2 + 1;
      }
      return CONCAT22((short)(uVar3 >> 0x10),uVar6);
    }
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_0040a930;
    do {
      pcVar7 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar7 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar7;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar7 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      param_2 = param_2 + 1;
    }
    return 0xfffa;
  }
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_0040a930;
  do {
    pcVar7 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar7 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *param_2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    param_2 = param_2 + 1;
  }
  return CONCAT22((short)(uVar3 >> 0x10),0xfff9);
}


/* KAHELP.EXE 00402c70 FUN_00402c70 | reconstructed */

void __fastcall FUN_00402c70(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* KAHELP.EXE 00402c90 FUN_00402c90 | reconstructed */

void __fastcall FUN_00402c90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    uVar3 = FUN_00402ba0(*(int *)(param_1 + 4));
    puVar2 = *(undefined4 **)(param_1 + 4);
    *(undefined4 *)(param_1 + 8) = uVar3;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00402b60(puVar2);
      FUN_00403240((undefined *)puVar2);
    }
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 4) = iVar1;
  }
  return;
}


/* KAHELP.EXE 00402cd0 FUN_00402cd0 | reconstructed */

void __thiscall FUN_00402cd0(void *this,char *param_1,char *param_2)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00406f0b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  this_00 = (void *)FUN_00403230(0xc);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00402ac0(this_00,param_1,param_2);
  }
  local_4 = 0xffffffff;
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 **)((int)this + 4) = puVar1;
  }
  else {
    FUN_00402b90(*(void **)((int)this + 0xc),puVar1);
  }
  *(short *)this = *(short *)this + 1;
  *(undefined4 **)((int)this + 0xc) = puVar1;
  *unaff_FS_OFFSET = local_c;
  return;
}


/* KAHELP.EXE 00402d60 FUN_00402d60 | reconstructed */

void __thiscall FUN_00402d60(void *this,char *param_1)

{
  FUN_00402cd0(this,param_1,(char *)0x0);
  return;
}


/* KAHELP.EXE 00402d70 FUN_00402d70 | reconstructed */

void __fastcall FUN_00402d70(int param_1)

{
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  return;
}


/* KAHELP.EXE 00402d80 FUN_00402d80 | reconstructed */

bool __fastcall FUN_00402d80(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00402ba0(*(int *)(param_1 + 8));
  *(int *)(param_1 + 8) = iVar1;
  return iVar1 != 0;
}


/* KAHELP.EXE 00402da0 FUN_00402da0 | reconstructed */

undefined4 __thiscall FUN_00402da0(void *this,uint param_1,char *param_2,ushort param_3)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  undefined4 uVar1;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  if (*(short *)this == 0) {
    return CONCAT22(uVar2,0xffff);
  }
  if (*(void **)((int)this + 8) == (void *)0x0) {
    return CONCAT22(uVar2,0xfffe);
  }
  uVar1 = FUN_00402bb0(*(void **)((int)this + 8),param_1,param_2,param_3);
  return uVar1;
}


/* KAHELP.EXE 00402de0 FUN_00402de0 | reconstructed */

void FUN_00402de0(undefined *UNRECOVERED_JUMPTABLE)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x00402e0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


/* KAHELP.EXE 00402e0d FUN_00402e0d | reconstructed */

void FUN_00402e0d(void)

{
  return;
}


/* KAHELP.EXE 00402e20 FUN_00402e20 | reconstructed */

void FUN_00402e20(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00402e25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


/* KAHELP.EXE 00402e30 FUN_00402e30 | reconstructed */

void FUN_00402e30(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x402e5c,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}


/* KAHELP.EXE 00402e90 FUN_00402e90 | reconstructed */

undefined4 __cdecl
FUN_00402e90(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_EAX;
  undefined4 uVar1;
  
  uVar1 = FUN_004039e0(param_1,param_2,param_3,param_4,in_EAX,(PVOID)0x0,(PVOID)0x0,0);
  return uVar1;
}


/* KAHELP.EXE 00402ed0 FUN_00402ed0 | reconstructed */

undefined4 __cdecl
FUN_00402ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  int local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_4 + 1;
  local_14 = FUN_00402f30;
  local_10 = param_2;
  local_c = param_1;
  local_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_18;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_18;
  return uVar1;
}


/* KAHELP.EXE 00402f30 FUN_00402f30 | reconstructed */

void __cdecl FUN_00402f30(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  FUN_004039e0(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(PVOID *)((int)param_2 + 0x10),param_2,0);
  return;
}


/* KAHELP.EXE 00402f60 FUN_00402f60 | reconstructed */

undefined4 __cdecl
FUN_00402f60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *unaff_FS_OFFSET;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = FUN_00403030;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x402ffa;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  (*DAT_0040adc4)(*param_1,&local_34);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}


/* KAHELP.EXE 00403030 FUN_00403030 | reconstructed */

undefined4 __cdecl FUN_00403030(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_004039e0(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(PVOID *)((int)param_2 + 0x10),*(PVOID *)((int)param_2 + 0x14),1);
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_00402e30(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x004030a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}


/* KAHELP.EXE 004030a7 FUN_004030a7 | reconstructed */

undefined4 FUN_004030a7(void)

{
  return 1;
}


/* KAHELP.EXE 004030c0 FUN_004030c0 | reconstructed */

int __cdecl FUN_004030c0(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar3 = uVar5;
  uVar4 = uVar5;
  while (-1 < param_2) {
    if (uVar5 == 0xffffffff) {
      FUN_004044c0();
    }
    uVar5 = uVar5 - 1;
    iVar1 = iVar2 + uVar5 * 0x14;
    if (((*(int *)(iVar1 + 4) < param_3) && (param_3 <= *(int *)(iVar1 + 8))) ||
       (uVar5 == 0xffffffff)) {
      param_2 = param_2 + -1;
      uVar3 = uVar4;
      uVar4 = uVar5;
    }
  }
  uVar5 = uVar5 + 1;
  *param_4 = uVar5;
  *param_5 = uVar3;
  if ((*(uint *)(param_1 + 0xc) < uVar3) || (uVar3 < uVar5)) {
    FUN_004044c0();
  }
  return iVar2 + uVar5 * 0x14;
}


/* KAHELP.EXE 00403140 __global_unwind2 | reconstructed */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x403158,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}


/* KAHELP.EXE 00403160 FUN_00403160 | reconstructed */

undefined4 FUN_00403160(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


/* KAHELP.EXE 00403182 __local_unwind2 | reconstructed */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00403160;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00403216();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}


/* KAHELP.EXE 004031ea __abnormal_termination | reconstructed */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00403160) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}


/* KAHELP.EXE 0040320d __NLG_Notify1 | reconstructed */

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_00408338 = param_1;
  DAT_00408334 = in_EAX;
  DAT_0040833c = unaff_EBP;
  return;
}


/* KAHELP.EXE 00403216 FUN_00403216 | reconstructed */

void FUN_00403216(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_00408338 = *(undefined4 *)(unaff_EBP + 8);
  DAT_00408334 = in_EAX;
  DAT_0040833c = unaff_EBP;
  return;
}


/* KAHELP.EXE 00403230 FUN_00403230 | reconstructed */

void __cdecl FUN_00403230(uint param_1)

{
  FUN_00404570(param_1,1);
  return;
}


/* KAHELP.EXE 00403240 FUN_00403240 | reconstructed */

void __cdecl FUN_00403240(undefined *param_1)

{
  FUN_00404600(param_1);
  return;
}


/* KAHELP.EXE 00403260 _strchr | reconstructed */

/* Library Function - Single Match
    _strchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}


/* KAHELP.EXE 00403320 FUN_00403320 | reconstructed */

uint __cdecl FUN_00403320(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte local_20 [32];
  
  pbVar4 = local_20;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4 = pbVar4 + 4;
  }
  do {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    local_20[bVar1 >> 3] = local_20[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  } while (bVar1 != 0);
  if (param_1 == (byte *)0x0) {
    param_1 = DAT_0040ad60;
  }
  bVar1 = *param_1;
  bVar2 = local_20[bVar1 >> 3] & (byte)(1 << (bVar1 & 7));
  while ((bVar2 != 0 && (bVar1 != 0))) {
    bVar1 = param_1[1];
    param_1 = param_1 + 1;
    bVar2 = local_20[bVar1 >> 3] & (byte)(1 << (bVar1 & 7));
  }
  bVar1 = *param_1;
  DAT_0040ad60 = param_1;
  do {
    if (bVar1 == 0) {
LAB_004033e7:
      return -(uint)(param_1 != DAT_0040ad60) & (uint)param_1;
    }
    if ((local_20[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0) {
      *DAT_0040ad60 = 0;
      DAT_0040ad60 = DAT_0040ad60 + 1;
      goto LAB_004033e7;
    }
    bVar1 = DAT_0040ad60[1];
    DAT_0040ad60 = DAT_0040ad60 + 1;
  } while( true );
}


/* KAHELP.EXE 00403400 FUN_00403400 | reconstructed */

void FUN_00403400(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_004047f0(DAT_0040b18c);
  if (uVar1 < (uint)((int)DAT_0040b188 + (4 - DAT_0040b18c))) {
    iVar2 = FUN_004047f0(DAT_0040b18c);
    iVar2 = FUN_00404650(DAT_0040b18c,iVar2 + 0x10);
    if (iVar2 == 0) {
      return;
    }
    DAT_0040b188 = (undefined4 *)(iVar2 + ((int)DAT_0040b188 - DAT_0040b18c >> 2) * 4);
    DAT_0040b18c = iVar2;
  }
  *DAT_0040b188 = param_1;
  DAT_0040b188 = DAT_0040b188 + 1;
  return;
}


/* KAHELP.EXE 00403480 FUN_00403480 | reconstructed */

int FUN_00403480(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00403400(param_1);
  return (iVar1 != 0) - 1;
}


/* KAHELP.EXE 004034a0 FUN_004034a0 | reconstructed */

void FUN_004034a0(void)

{
  DAT_0040b18c = (undefined4 *)FUN_00404550(0x80);
  if (DAT_0040b18c == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_0040b18c = 0;
  DAT_0040b188 = DAT_0040b18c;
  return;
}


/* KAHELP.EXE 004034e0 FUN_004034e0 | reconstructed */

void FUN_004034e0(void)

{
  if (DAT_0040b190 != (code *)0x0) {
    (*DAT_0040b190)();
  }
  FUN_00403600((undefined4 *)&DAT_0040800c,(undefined4 *)&DAT_00408018);
  FUN_00403600((undefined4 *)&DAT_00408000,(undefined4 *)&DAT_00408008);
  return;
}


/* KAHELP.EXE 00403510 FUN_00403510 | reconstructed */

void __cdecl FUN_00403510(UINT param_1)

{
  FUN_00403550(param_1,0,0);
  return;
}


/* KAHELP.EXE 00403530 __exit | reconstructed */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00403550(_Code,1,0);
  return;
}


/* KAHELP.EXE 00403550 FUN_00403550 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403550(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_0040adac == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0040ada8 = 1;
  DAT_0040ada4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0040b18c != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_0040b188 + -4), puVar1 = DAT_0040b18c, DAT_0040b18c <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_0040b18c;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00403600((undefined4 *)&DAT_0040801c,(undefined4 *)&DAT_00408020);
  }
  FUN_00403600((undefined4 *)&DAT_00408024,(undefined4 *)&DAT_0040802c);
  if (param_3 == 0) {
    DAT_0040adac = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


/* KAHELP.EXE 00403600 FUN_00403600 | reconstructed */

void __cdecl FUN_00403600(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


/* KAHELP.EXE 00403620 _strrchr | reconstructed */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}


/* KAHELP.EXE 00403650 FUN_00403650 | reconstructed */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00403650(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}


/* KAHELP.EXE 00403680 FUN_00403680 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403680(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00404830(DVar1);
    return 0xffffffff;
  }
  if (((DVar1 & 1) != 0) && ((param_2 & 2) != 0)) {
    _DAT_0040ad64 = 0xd;
    _DAT_0040ad68 = 5;
    return 0xffffffff;
  }
  return 0;
}


/* KAHELP.EXE 004036d0 _strstr | reconstructed */

/* Library Function - Single Match
    _strstr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strstr(char *_Str,char *_SubStr)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  char *pcVar10;
  
  cVar3 = *_SubStr;
  if (cVar3 == '\0') {
    return _Str;
  }
  if (_SubStr[1] == '\0') {
    while (((uint)_Str & 3) != 0) {
      uVar4 = *(uint *)_Str;
      if ((char)uVar4 == cVar3) {
        return (char *)(uint *)_Str;
      }
      _Str = (char *)((int)_Str + 1);
      if ((char)uVar4 == '\0') {
        return (char *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar4 = *(uint *)_Str;
        uVar7 = uVar4 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar6 = uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff;
        puVar9 = (uint *)((int)_Str + 4);
        if (((uVar7 ^ 0xffffffff ^ uVar7 + 0x7efefeff) & 0x81010100) != 0) break;
        _Str = (char *)puVar9;
        if ((uVar6 & 0x81010100) != 0) {
          if ((uVar6 & 0x1010100) != 0) {
            return (char *)0x0;
          }
          if ((uVar4 + 0x7efefeff & 0x80000000) == 0) {
            return (char *)0x0;
          }
        }
      }
      uVar4 = *(uint *)_Str;
      if ((char)uVar4 == cVar3) {
        return (char *)(uint *)_Str;
      }
      if ((char)uVar4 == '\0') {
        return (char *)0x0;
      }
      cVar5 = (char)(uVar4 >> 8);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 1);
      }
      if (cVar5 == '\0') {
        return (char *)0x0;
      }
      cVar5 = (char)(uVar4 >> 0x10);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 2);
      }
      if (cVar5 == '\0') break;
      cVar5 = (char)(uVar4 >> 0x18);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 3);
      }
      _Str = (char *)puVar9;
      if (cVar5 == '\0') {
        return (char *)0x0;
      }
    }
    return (char *)0x0;
  }
  do {
    cVar5 = *_Str;
    do {
      while (_Str = _Str + 1, cVar5 != cVar3) {
        if (cVar5 == '\0') {
          return (char *)0x0;
        }
        cVar5 = *_Str;
      }
      cVar5 = *_Str;
      pcVar10 = _Str + 1;
      pcVar8 = _SubStr;
    } while (cVar5 != _SubStr[1]);
    do {
      if (pcVar8[2] == '\0') {
LAB_00403743:
        return _Str + -1;
      }
      if (*pcVar10 != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') goto LAB_00403743;
      pcVar2 = pcVar10 + 1;
      pcVar8 = pcVar8 + 2;
      pcVar10 = pcVar10 + 2;
    } while (*pcVar1 == *pcVar2);
  } while( true );
}


/* KAHELP.EXE 00403750 FUN_00403750 | reconstructed */

char * __cdecl FUN_00403750(char *param_1)

{
  char cVar1;
  WCHAR WVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  LPWSTR pWVar7;
  LPWSTR pWVar8;
  LPWSTR pWVar9;
  char *pcVar10;
  
  pWVar7 = (LPWSTR)0x0;
  if (DAT_0040ade0 == 0) {
    pcVar3 = param_1;
    if (*param_1 != '\0') {
      do {
        cVar1 = *param_1;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *param_1 = cVar1 + -0x20;
        }
        pcVar10 = param_1 + 1;
        param_1 = param_1 + 1;
      } while (*pcVar10 != '\0');
      return pcVar3;
    }
  }
  else {
    uVar4 = FUN_004048a0(DAT_0040ade0,0x200,param_1,(LPCWSTR)0xffffffff,(LPWSTR)0x0,0,0);
    if (((uVar4 != 0) && (pWVar7 = (LPWSTR)FUN_00404550(uVar4), pWVar7 != (LPWSTR)0x0)) &&
       (iVar5 = FUN_004048a0(DAT_0040ade0,0x200,param_1,(LPCWSTR)0xffffffff,pWVar7,uVar4,0),
       iVar5 != 0)) {
      uVar4 = 0xffffffff;
      pWVar8 = pWVar7;
      do {
        pWVar9 = pWVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pWVar9 = (LPWSTR)((int)pWVar8 + 1);
        WVar2 = *pWVar8;
        pWVar8 = pWVar9;
      } while ((char)WVar2 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = (char *)((int)pWVar9 - uVar4);
      pcVar10 = param_1;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    FUN_00404600((undefined *)pWVar7);
  }
  return param_1;
}


/* KAHELP.EXE 00403810 entry | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  UINT UVar4;
  byte *pbVar5;
  undefined4 *unaff_FS_OFFSET;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar6;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00407018;
  pcStack_10 = FUN_00405708;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  DVar2 = GetVersion();
  _DAT_0040ad7c = DVar2 >> 8 & 0xff;
  _DAT_0040ad78 = DVar2 & 0xff;
  _DAT_0040ad74 = _DAT_0040ad78 * 0x100 + _DAT_0040ad7c;
  _DAT_0040ad70 = DVar2 >> 0x10;
  iVar3 = FUN_004056c0();
  if (iVar3 == 0) {
    __amsg_exit(0x1c);
  }
  local_8 = 0;
  FUN_004054c0();
  FUN_004054b0();
  DAT_0040b184 = (byte *)GetCommandLineA();
  DAT_0040adb0 = FUN_00405080();
  if ((DAT_0040adb0 == (LPSTR)0x0) || (DAT_0040b184 == (byte *)0x0)) {
    FUN_00403510(0xffffffff);
  }
  FUN_00404dd0();
  FUN_00404ce0();
  FUN_004034e0();
  pbVar5 = DAT_0040b184;
  if (*DAT_0040b184 == 0x22) {
    while( true ) {
      pbVar6 = pbVar5;
      pbVar5 = pbVar6 + 1;
      bVar1 = *pbVar5;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_00404c80((uint)bVar1);
      if (iVar3 != 0) {
        pbVar5 = pbVar6 + 2;
      }
    }
    if (*pbVar5 == 0x22) {
      pbVar5 = pbVar6 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar5; pbVar5 = pbVar5 + 1) {
    }
  }
  for (; (*pbVar5 != 0 && (*pbVar5 < 0x21)); pbVar5 = pbVar5 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  GetModuleHandleA((LPCSTR)0x0);
  UVar4 = FUN_00402710();
  FUN_00403510(UVar4);
  *unaff_FS_OFFSET = local_14;
  return;
}


/* KAHELP.EXE 0040395a FUN_0040395a | reconstructed */

void FUN_0040395a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_00404af0(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}


/* KAHELP.EXE 0040396f FUN_0040396f | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040396f(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x40397b;
  __exit(*(int *)(iVar1 + -4));
}


/* KAHELP.EXE 004039b0 __amsg_exit | reconstructed */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0040adb8 == 1) {
    FUN_004057e0();
  }
  FUN_00405820((undefined *)param_1);
  (*(code *)PTR___exit_00408340)(0xff);
  return;
}


/* KAHELP.EXE 004039d6 FUN_004039d6 | reconstructed */

void FUN_004039d6(void)

{
  return;
}


/* KAHELP.EXE 004039e0 FUN_004039e0 | reconstructed */

undefined4 __cdecl
FUN_004039e0(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,PVOID param_6,PVOID param_7,undefined4 param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*param_5 != 0x19930520) {
    FUN_004044c0();
  }
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (param_5[3] != 0) {
      if (((param_1->ExceptionCode == 0xe06d7363) && (0x19930520 < param_1->ExceptionInformation[0])
          ) && (pcVar1 = *(code **)(param_1->ExceptionInformation[2] + 8), pcVar1 != (code *)0x0)) {
        uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar2;
      }
      FUN_00403ab0(param_1,param_2,param_3,param_4,(int)param_5,(char)param_8,param_6,param_7);
    }
  }
  else if ((param_5[1] != 0) && (param_6 == (PVOID)0x0)) {
    FUN_00403e30((int)param_2,param_4,(int)param_5,-1);
    return 1;
  }
  return 1;
}


/* KAHELP.EXE 00403ab0 FUN_00403ab0 | reconstructed */

void __cdecl
FUN_00403ab0(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,char param_6,PVOID param_7,PVOID param_8)

{
  byte bVar1;
  PEXCEPTION_RECORD pEVar2;
  bool bVar3;
  undefined3 extraout_var;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  int local_4;
  
  iVar7 = *(int *)((int)param_2 + 8);
  local_10 = iVar7;
  if ((iVar7 < -1) || (*(int *)(param_5 + 4) <= iVar7)) {
    FUN_004044c0();
  }
  pEVar2 = DAT_0040adbc;
  if (param_1->ExceptionCode == 0xe06d7363) {
    if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
       (param_1->ExceptionInformation[2] == 0)) {
      if (DAT_0040adbc == (PEXCEPTION_RECORD)0x0) {
        return;
      }
      param_1 = DAT_0040adbc;
      param_3 = DAT_0040adc0;
      bVar3 = FUN_00405a90(DAT_0040adbc,1);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        FUN_004044c0();
      }
      if (pEVar2->ExceptionCode != 0xe06d7363) goto LAB_00403d1b;
      if (((pEVar2->NumberParameters == 3) && (pEVar2->ExceptionInformation[0] == 0x19930520)) &&
         (pEVar2->ExceptionInformation[2] == 0)) {
        FUN_004044c0();
      }
    }
    if (((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
       (param_1->ExceptionInformation[0] == 0x19930520)) {
      local_1c = (int *)FUN_004030c0(param_5,(int)param_7,iVar7,&local_20,&local_c);
      if (local_20 < local_c) {
        do {
          if ((*local_1c <= iVar7) && (iVar7 <= local_1c[1])) {
            local_14 = local_1c[3];
            pbVar9 = (byte *)local_1c[4];
            if (0 < local_14) {
              piVar6 = *(int **)(param_1->ExceptionInformation[2] + 0xc);
              local_8 = piVar6 + 1;
              local_4 = *piVar6;
              do {
                local_18 = local_4;
                if (0 < local_4) {
                  iVar7 = *(int *)(pbVar9 + 4);
                  piVar6 = local_8;
                  do {
                    if ((iVar7 == 0) || (pbVar4 = (byte *)(iVar7 + 8), *(char *)(iVar7 + 8) == '\0')
                       ) {
LAB_00403c74:
                      bVar3 = true;
                    }
                    else {
                      iVar5 = *(int *)((byte *)*piVar6 + 4);
                      if (iVar7 == iVar5) {
LAB_00403c4f:
                        if (((((*(byte *)*piVar6 & 2) == 0) || ((*pbVar9 & 8) != 0)) &&
                            (((*(uint *)param_1->ExceptionInformation[2] & 1) == 0 ||
                             ((*pbVar9 & 1) != 0)))) &&
                           (((*(uint *)param_1->ExceptionInformation[2] & 2) == 0 ||
                            ((*pbVar9 & 2) != 0)))) goto LAB_00403c74;
                        bVar3 = false;
                      }
                      else {
                        pbVar8 = (byte *)(iVar5 + 8);
                        do {
                          bVar1 = *pbVar4;
                          bVar3 = bVar1 < *pbVar8;
                          if (bVar1 != *pbVar8) {
LAB_00403c32:
                            iVar5 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
                            goto LAB_00403c37;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar4[1];
                          bVar3 = bVar1 < pbVar8[1];
                          if (bVar1 != pbVar8[1]) goto LAB_00403c32;
                          pbVar4 = pbVar4 + 2;
                          pbVar8 = pbVar8 + 2;
                        } while (bVar1 != 0);
                        iVar5 = 0;
LAB_00403c37:
                        if (iVar5 == 0) goto LAB_00403c4f;
                        bVar3 = false;
                      }
                    }
                    if (bVar3) {
                      FUN_00403f10(param_1,param_2,param_3,param_4,param_5,pbVar9,(byte *)*piVar6,
                                   local_1c,(int)param_7,param_8);
                      iVar7 = local_10;
                      goto LAB_00403ce4;
                    }
                    piVar6 = piVar6 + 1;
                    local_18 = local_18 + -1;
                  } while (0 < local_18);
                }
                local_14 = local_14 + -1;
                pbVar9 = pbVar9 + 0x10;
                iVar7 = local_10;
              } while (0 < local_14);
            }
          }
LAB_00403ce4:
          local_20 = local_20 + 1;
          local_1c = local_1c + 5;
        } while (local_20 < local_c);
      }
      if (param_6 == '\0') {
        return;
      }
      FUN_00404330((int)param_1);
      return;
    }
  }
LAB_00403d1b:
  if (param_6 != '\0') {
    FUN_00404430();
    return;
  }
  FUN_00403d60(param_1,param_2,param_3,param_4,param_5,iVar7,param_7,param_8);
  return;
}


/* KAHELP.EXE 00403d60 FUN_00403d60 | reconstructed */

void __cdecl
FUN_00403d60(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6,PVOID param_7,PVOID param_8)

{
  PVOID pvVar1;
  PVOID pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  pvVar2 = param_8;
  pvVar1 = param_7;
  if ((DAT_0040adc4 != 0) &&
     (iVar3 = FUN_00402f60(&param_1->ExceptionCode,param_2,param_3,param_4,param_5,param_7,param_8),
     iVar3 != 0)) {
    return;
  }
  piVar4 = (int *)FUN_004030c0(param_5,(int)pvVar1,param_6,(uint *)&param_8,(uint *)&param_7);
  if (param_8 < param_7) {
    do {
      if ((*piVar4 <= param_6) && (param_6 <= piVar4[1])) {
        iVar5 = piVar4[4] + piVar4[3] * 0x10;
        iVar3 = *(int *)(iVar5 + -0xc);
        if ((iVar3 == 0) || (*(char *)(iVar3 + 8) == '\0')) {
          FUN_00403f10(param_1,param_2,param_3,param_4,param_5,(byte *)(iVar5 + -0x10),(byte *)0x0,
                       piVar4,(int)pvVar1,pvVar2);
        }
      }
      param_8 = (PVOID)((int)param_8 + 1);
      piVar4 = piVar4 + 5;
    } while (param_8 < param_7);
  }
  return;
}


/* KAHELP.EXE 00403e30 FUN_00403e30 | reconstructed */

void __cdecl FUN_00403e30(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00407028;
  pcStack_10 = FUN_00405708;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  for (iVar2 = *(int *)(param_1 + 8); local_8 = 0xffffffff, iVar2 != param_4;
      iVar2 = *(int *)(*(int *)(param_3 + 8) + iVar2 * 8)) {
    if ((iVar2 < 0) || (*(int *)(param_3 + 4) <= iVar2)) {
      FUN_004044c0();
    }
    local_8 = 0;
    iVar1 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar2 * 8);
    if (iVar1 != 0) {
      __CallSettingFrame_12(iVar1,param_1,0x103);
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  *unaff_FS_OFFSET = local_14;
  return;
}


/* KAHELP.EXE 00403ea6 FUN_00403ea6 | reconstructed */

void FUN_00403ea6(void)

{
  int unaff_EBP;
  
  FUN_00403ef0(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


/* KAHELP.EXE 00403eb3 FUN_00403eb3 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00403eb3(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar3 = *(int *)(unaff_EBP + 0x10);
  iVar4 = *(int *)(unaff_EBP + 8);
  iVar5 = *(int *)(*(int *)(iVar3 + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
  *(int *)(unaff_EBP + -0x1c) = iVar5;
  while (iVar5 != *(int *)(unaff_EBP + 0x14)) {
    if ((iVar5 < 0) || (*(int *)(iVar3 + 4) <= iVar5)) {
      *(undefined4 *)(iVar2 + -4) = 0x403e76;
      FUN_004044c0();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar1 = *(int *)(*(int *)(iVar3 + 8) + 4 + iVar5 * 8);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar2 + -4) = 0x103;
      *(int *)(iVar2 + -8) = iVar4;
      *(int *)(iVar2 + -0xc) = iVar1;
      *(undefined4 *)(iVar2 + -0x10) = 0x403e94;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar2 + -0xc),*(undefined4 *)(iVar2 + -8),*(int *)(iVar2 + -4));
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar5 = *(int *)(*(int *)(iVar3 + 8) + iVar5 * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar5;
  }
  *(int *)(iVar4 + 8) = iVar5;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


/* KAHELP.EXE 00403ef0 FUN_00403ef0 | reconstructed */

undefined4 __cdecl FUN_00403ef0(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    FUN_00404430();
  }
  return 0;
}


/* KAHELP.EXE 00403f10 FUN_00403f10 | reconstructed */

void __cdecl
FUN_00403f10(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,byte *param_6,byte *param_7,int *param_8,int param_9,PVOID param_10)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_7 != (byte *)0x0) {
    FUN_00404120((int)param_1,(int)param_2,param_6,param_7);
  }
  if (param_10 == (PVOID)0x0) {
    param_10 = param_2;
  }
  FUN_00402e30(param_10,param_1);
  FUN_00403e30((int)param_2,param_4,param_5,*param_8);
  *(int *)((int)param_2 + 8) = param_8[1] + 1;
  UNRECOVERED_JUMPTABLE =
       (undefined *)
       FUN_00403fa0(param_1,param_2,param_3,param_5,*(undefined4 *)(param_6 + 0xc),param_9,0x100);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    FUN_00402de0(UNRECOVERED_JUMPTABLE);
  }
  return;
}


/* KAHELP.EXE 00403fa0 FUN_00403fa0 | reconstructed */

undefined4 __cdecl
FUN_00403fa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00407038;
  pcStack_10 = FUN_00405708;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  DAT_0040adbc = param_1;
  DAT_0040adc0 = param_3;
  local_8 = 1;
  uVar1 = FUN_00402ed0(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_0040408a();
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


/* KAHELP.EXE 00404049 FUN_00404049 | reconstructed */

void FUN_00404049(void)

{
  int unaff_EBP;
  
  FUN_004040f0(*(int **)(unaff_EBP + -0x14));
  return;
}


/* KAHELP.EXE 00404056 FUN_00404056 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_00404056(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x40406b;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}


/* KAHELP.EXE 00404081 FUN_00404081 | reconstructed */

void FUN_00404081(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  iVar2 = *(int *)(unaff_EBP + -0x2c);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0040adbc = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0040adc0 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (iVar2 != 0)))) {
    __abnormal_termination();
    FUN_00404330((int)piVar1);
  }
  return;
}


/* KAHELP.EXE 0040408a FUN_0040408a | reconstructed */

void FUN_0040408a(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0040adbc = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0040adc0 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (unaff_EBX != 0)))) {
    __abnormal_termination();
    FUN_00404330((int)unaff_EDI);
  }
  return;
}


/* KAHELP.EXE 004040d4 FUN_004040d4 | reconstructed */

void FUN_004040d4(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


/* KAHELP.EXE 004040f0 FUN_004040f0 | reconstructed */

undefined4 __cdecl FUN_004040f0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}


/* KAHELP.EXE 00404120 FUN_00404120 | reconstructed */

void __cdecl FUN_00404120(int param_1,int param_2,byte *param_3,byte *param_4)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined4 *puVar4;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined4 *unaff_FS_OFFSET;
  uint uVar5;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00407050;
  pcStack_10 = FUN_00405708;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    piVar1 = (int *)(param_2 + 0xc + *(int *)(param_3 + 8));
    local_8 = 0;
    if ((*param_3 & 8) == 0) {
      if ((*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          bVar2 = FUN_00405a90(*(void **)(param_1 + 0x18),1);
          if ((CONCAT31(extraout_var_03,bVar2) != 0) &&
             (bVar2 = FUN_00405ab0(piVar1,1), CONCAT31(extraout_var_04,bVar2) != 0)) {
            uVar5 = *(uint *)(param_4 + 0x14);
            puVar4 = (undefined4 *)FUN_004043b0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FUN_00405af0(piVar1,puVar4,uVar5);
            goto LAB_00404310;
          }
        }
        else {
          bVar2 = FUN_00405a90(*(void **)(param_1 + 0x18),1);
          if (((CONCAT31(extraout_var_05,bVar2) != 0) &&
              (bVar2 = FUN_00405ab0(piVar1,1), CONCAT31(extraout_var_06,bVar2) != 0)) &&
             (bVar2 = FUN_00405ad0(*(FARPROC *)(param_4 + 0x18)),
             CONCAT31(extraout_var_07,bVar2) != 0)) {
            if ((*param_4 & 4) == 0) {
              FUN_004043b0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
              FUN_00402e20(piVar1,*(undefined **)(param_4 + 0x18));
            }
            else {
              FUN_004043b0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
              FUN_00402e20(piVar1,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_00404310;
          }
        }
      }
      else {
        bVar2 = FUN_00405a90(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_01,bVar2) != 0) &&
           (bVar2 = FUN_00405ab0(piVar1,1), CONCAT31(extraout_var_02,bVar2) != 0)) {
          FUN_00405af0(piVar1,*(undefined4 **)(param_1 + 0x18),*(uint *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*piVar1 != 0)) {
            iVar3 = FUN_004043b0(*piVar1,(int *)(param_4 + 8));
            *piVar1 = iVar3;
          }
          goto LAB_00404310;
        }
      }
    }
    else {
      bVar2 = FUN_00405a90(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var,bVar2) != 0) &&
         (bVar2 = FUN_00405ab0(piVar1,1), CONCAT31(extraout_var_00,bVar2) != 0)) {
        iVar3 = *(int *)(param_1 + 0x18);
        *piVar1 = iVar3;
        iVar3 = FUN_004043b0(iVar3,(int *)(param_4 + 8));
        *piVar1 = iVar3;
        goto LAB_00404310;
      }
    }
    FUN_004044c0();
  }
LAB_00404310:
  *unaff_FS_OFFSET = local_14;
  return;
}


/* KAHELP.EXE 004042fb FUN_004042fb | reconstructed */

undefined4 FUN_004042fb(void)

{
  return 1;
}


/* KAHELP.EXE 00404301 FUN_00404301 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00404301(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x404309;
  FUN_00404430();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


/* KAHELP.EXE 00404330 FUN_00404330 | reconstructed */

void __cdecl FUN_00404330(int param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00407060;
  pcStack_10 = FUN_00405708;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(undefined **)(*(int *)(param_1 + 0x1c) + 4),
     UNRECOVERED_JUMPTABLE != (undefined *)0x0)) {
    local_8 = 0;
    FUN_00402e20(*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}


/* KAHELP.EXE 0040437a FUN_0040437a | reconstructed */

bool FUN_0040437a(void)

{
  int unaff_EBP;
  
  return *(char *)(unaff_EBP + 0xc) != '\0';
}


/* KAHELP.EXE 00404385 FUN_00404385 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00404385(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x40438d;
  FUN_00404430();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


/* KAHELP.EXE 004043b0 FUN_004043b0 | reconstructed */

int __cdecl FUN_004043b0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + *param_2;
  iVar1 = param_2[1];
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(param_1 + iVar1) + param_2[2]) + iVar1;
  }
  return iVar2;
}


/* KAHELP.EXE 004043e0 __CallSettingFrame@12 | reconstructed */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}


/* KAHELP.EXE 00404430 FUN_00404430 | reconstructed */

void FUN_00404430(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00407070;
  pcStack_10 = FUN_00405708;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_0040adc8 != (code *)0x0) {
    local_8 = 1;
    (*DAT_0040adc8)();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


/* KAHELP.EXE 00404471 FUN_00404471 | reconstructed */

undefined4 FUN_00404471(void)

{
  return 1;
}


/* KAHELP.EXE 00404477 FUN_00404477 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00404477(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(code **)(*(int *)(unaff_EBP + -0x18) + -4) = FUN_0040448d;
  _abort();
}


/* KAHELP.EXE 0040448d FUN_0040448d | reconstructed */

void FUN_0040448d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


/* KAHELP.EXE 0040449e _abort | reconstructed */

void __cdecl _abort(void)

{
                    /* WARNING: Subroutine does not return */
  _abort();
}


/* KAHELP.EXE 004044a3 FUN_004044a3 | reconstructed */

void FUN_004044a3(void)

{
  return;
}


/* KAHELP.EXE 004044a4 FUN_004044a4 | reconstructed */

void FUN_004044a4(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


/* KAHELP.EXE 004044c0 FUN_004044c0 | reconstructed */

void FUN_004044c0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00407088;
  pcStack_10 = FUN_00405708;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_FUN_00408354 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_00408354)();
  }
  local_8 = 0xffffffff;
  FUN_0040452e();
  *unaff_FS_OFFSET = local_14;
  return;
}


/* KAHELP.EXE 00404501 FUN_00404501 | reconstructed */

undefined4 FUN_00404501(void)

{
  return 1;
}


/* KAHELP.EXE 00404507 FUN_00404507 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00404507(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x40451d;
  FUN_0040452e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


/* KAHELP.EXE 0040452e FUN_0040452e | reconstructed */

void FUN_0040452e(void)

{
  FUN_00404430();
  return;
}


/* KAHELP.EXE 00404534 FUN_00404534 | reconstructed */

void FUN_00404534(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


/* KAHELP.EXE 00404550 FUN_00404550 | reconstructed */

void __cdecl FUN_00404550(uint param_1)

{
  FUN_00404570(param_1,DAT_0040b030);
  return;
}


/* KAHELP.EXE 00404570 FUN_00404570 | reconstructed */

int __cdecl FUN_00404570(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_004045c0(param_1);
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_2 == 0) {
        return 0;
      }
      iVar1 = FUN_00405e50(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}


/* KAHELP.EXE 004045c0 FUN_004045c0 | reconstructed */

void __cdecl FUN_004045c0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_0040a704) &&
     (piVar1 = FUN_004061d0(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_0040b064,0,dwBytes);
  return;
}


/* KAHELP.EXE 00404600 FUN_00404600 | reconstructed */

void __cdecl FUN_00404600(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00406110(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_00406170(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_0040b064,0,lpMem);
  }
  return;
}


/* KAHELP.EXE 00404650 FUN_00404650 | reconstructed */

int * FUN_00404650(int *param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uStack_8;
  int iStack_4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)FUN_00404550(param_2);
    return piVar1;
  }
  if (param_2 == 0) {
    FUN_00404600((undefined *)param_1);
    return (int *)0x0;
  }
  if (param_2 < 0xffffffe1) {
    if (param_2 == 0) {
      param_2 = 0x10;
    }
    else {
      param_2 = param_2 + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar1 = (int *)0x0;
    if (param_2 < 0xffffffe1) {
      pbVar2 = (byte *)FUN_00406110((undefined *)param_1,&iStack_4,&uStack_8);
      if (pbVar2 == (byte *)0x0) {
        piVar1 = HeapReAlloc(DAT_0040b064,0,param_1,param_2);
        goto LAB_004047ba;
      }
      if (param_2 < DAT_0040a704) {
        iVar3 = FUN_00406590(iStack_4,uStack_8,pbVar2,param_2 >> 4);
        piVar1 = param_1;
        if (iVar3 != 0) goto LAB_0040474f;
        piVar1 = FUN_004061d0(param_2 >> 4);
        if (piVar1 != (int *)0x0) {
          uVar5 = (uint)*pbVar2 << 4;
          if (param_2 <= (uint)*pbVar2 << 4) {
            uVar5 = param_2;
          }
          piVar6 = param_1;
          piVar7 = piVar1;
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *piVar7 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar7 = piVar7 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(char *)piVar7 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            piVar7 = (int *)((int)piVar7 + 1);
          }
          FUN_00406170(iStack_4,uStack_8,pbVar2);
          goto LAB_0040474f;
        }
      }
      else {
LAB_0040474f:
        if (piVar1 != (int *)0x0) {
          return piVar1;
        }
      }
      piVar1 = HeapAlloc(DAT_0040b064,0,param_2);
      if (piVar1 != (int *)0x0) {
        uVar5 = (uint)*pbVar2 << 4;
        if (param_2 <= (uint)*pbVar2 << 4) {
          uVar5 = param_2;
        }
        piVar6 = param_1;
        piVar7 = piVar1;
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)piVar7 = (char)*piVar6;
          piVar6 = (int *)((int)piVar6 + 1);
          piVar7 = (int *)((int)piVar7 + 1);
        }
        FUN_00406170(iStack_4,uStack_8,pbVar2);
        goto LAB_004047ba;
      }
    }
    else {
LAB_004047ba:
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_0040b030 == 0) {
      return (int *)0x0;
    }
    iVar3 = FUN_00405e50(param_2);
    if (iVar3 == 0) {
      return (int *)0x0;
    }
  } while( true );
}


/* KAHELP.EXE 004047f0 FUN_004047f0 | reconstructed */

SIZE_T FUN_004047f0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  SIZE_T SVar2;
  undefined4 uStack_4;
  
  lpMem = param_1;
  pbVar1 = (byte *)FUN_00406110(param_1,&uStack_4,(uint *)&param_1);
  if (pbVar1 != (byte *)0x0) {
    return (uint)*pbVar1 << 4;
  }
  SVar2 = HeapSize(DAT_0040b064,0,lpMem);
  return SVar2;
}


/* KAHELP.EXE 00404830 FUN_00404830 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00404830(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  _DAT_0040ad68 = param_1;
  iVar2 = 0;
  puVar1 = &DAT_00408358;
  do {
    if (param_1 == *puVar1) {
      _DAT_0040ad64 = *(undefined4 *)(iVar2 * 8 + 0x40835c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_004084c0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0040ad64 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0040ad64 = 8, 0xca < param_1)) {
    _DAT_0040ad64 = 0x16;
  }
  return;
}


/* KAHELP.EXE 004048a0 FUN_004048a0 | reconstructed */

int __cdecl
FUN_004048a0(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_0040add0 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_0040add0 = 1;
    }
    else {
      DAT_0040add0 = 2;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_00404ac0(param_3,(int)param_4);
  }
  if (DAT_0040add0 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_0040add0 != 1) {
    return DAT_0040add0;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_0040adf0;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,(int)cbMultiByte,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_00404550(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_00404550(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_00404a9f;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                   );
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_00404a04;
      if (param_6 < iVar2) goto LAB_00404a9f;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_00404a04:
      FUN_00404600((undefined *)lpWideCharStr);
      FUN_00404600((undefined *)param_4);
      return iVar2;
    }
  }
LAB_00404a9f:
  FUN_00404600((undefined *)lpWideCharStr);
  FUN_00404600((undefined *)param_4);
  return 0;
}


/* KAHELP.EXE 00404ac0 FUN_00404ac0 | reconstructed */

int __cdecl FUN_00404ac0(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}


/* KAHELP.EXE 00404af0 FUN_00404af0 | reconstructed */

LONG __cdecl FUN_00404af0(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = FUN_00404c30(param_1);
  uVar3 = DAT_0040adf4;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 != (code *)0x1) {
    DAT_0040adf4 = param_2;
    if (piVar4[1] == 8) {
      if (DAT_00408538 < DAT_0040853c + DAT_00408538) {
        iVar7 = (DAT_0040853c + DAT_00408538) - DAT_00408538;
        puVar6 = (undefined4 *)(DAT_00408538 * 0xc + 0x4084c8);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = DAT_00408544;
      iVar7 = *piVar4;
      if (iVar7 == -0x3fffff72) {
        DAT_00408544 = 0x83;
      }
      else if (iVar7 == -0x3fffff70) {
        DAT_00408544 = 0x81;
      }
      else if (iVar7 == -0x3fffff6f) {
        DAT_00408544 = 0x84;
      }
      else if (iVar7 == -0x3fffff6d) {
        DAT_00408544 = 0x85;
      }
      else if (iVar7 == -0x3fffff73) {
        DAT_00408544 = 0x82;
      }
      else if (iVar7 == -0x3fffff71) {
        DAT_00408544 = 0x86;
      }
      else if (iVar7 == -0x3fffff6e) {
        DAT_00408544 = 0x8a;
      }
      (*pcVar1)(8,DAT_00408544);
      DAT_00408544 = uVar2;
      DAT_0040adf4 = (_EXCEPTION_POINTERS *)uVar3;
      return -1;
    }
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
    DAT_0040adf4 = (_EXCEPTION_POINTERS *)uVar3;
    return -1;
  }
  return -1;
}


/* KAHELP.EXE 00404c30 FUN_00404c30 | reconstructed */

int * __cdecl FUN_00404c30(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004084c0;
  if (DAT_004084c0 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004084c0 + DAT_00408540 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004084c0 + DAT_00408540 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* KAHELP.EXE 00404c80 FUN_00404c80 | reconstructed */

void __cdecl FUN_00404c80(uint param_1)

{
  FUN_00404ca0(param_1,0,4);
  return;
}


/* KAHELP.EXE 00404ca0 FUN_00404ca0 | reconstructed */

undefined4 __cdecl FUN_00404ca0(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_0040af08 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0040a71a + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


/* KAHELP.EXE 00404ce0 FUN_00404ce0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404ce0(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int *local_4;
  
  iVar8 = 0;
  cVar2 = *DAT_0040adb0;
  pcVar7 = DAT_0040adb0;
  while (cVar2 != '\0') {
    if (cVar2 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar7 + ~uVar4;
    pcVar7 = pcVar7 + ~uVar4;
    cVar2 = *pcVar9;
  }
  piVar3 = (int *)FUN_00404550(iVar8 * 4 + 4);
  _DAT_0040ad8c = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_0040adb0;
  local_4 = piVar3;
  pcVar7 = DAT_0040adb0;
  do {
    if (cVar2 == '\0') {
      FUN_00404600(DAT_0040adb0);
      DAT_0040adb0 = (char *)0x0;
      *piVar3 = 0;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    if (cVar2 != '=') {
      iVar8 = FUN_00404550(uVar4);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)*local_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      piVar3 = local_4 + 1;
      for (uVar5 = uVar5 & 3; local_4 = piVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    cVar2 = pcVar7[uVar4];
    pcVar7 = pcVar7 + uVar4;
  } while( true );
}


/* KAHELP.EXE 00404dd0 FUN_00404dd0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404dd0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040adf8,0x104);
  _DAT_0040ad9c = &DAT_0040adf8;
  pbVar2 = DAT_0040b184;
  if (*DAT_0040b184 == 0) {
    pbVar2 = &DAT_0040adf8;
  }
  FUN_00404e70(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_00404550(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00404e70(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_0040ad84 = puVar1;
  _DAT_0040ad80 = local_8 + -1;
  return;
}


/* KAHELP.EXE 00404e70 FUN_00404e70 | reconstructed */

void __cdecl FUN_00404e70(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  
  piVar6 = param_5;
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    bVar2 = param_1[1];
    while ((pbVar7 = param_1 + 1, bVar2 != 0x22 && (bVar2 != 0))) {
      if (((*(byte *)((int)&DAT_0040af08 + bVar2 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        pbVar7 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
      }
      param_1 = pbVar7;
      bVar2 = pbVar7[1];
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = param_1 + 2;
    }
  }
  else {
    do {
      *piVar6 = *piVar6 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar2 = *param_1;
      pbVar7 = param_1 + 1;
      param_5 = (int *)(uint)bVar2;
      if ((*(byte *)((int)param_5 + 0x40af09) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_00404f49;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_00404f49:
      pbVar7 = pbVar7 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar4 = false;
  bVar5 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      uVar8 = 0;
      bVar3 = true;
      bVar2 = *pbVar7;
      while (bVar2 == 0x5c) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        uVar8 = uVar8 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar8 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        uVar8 = uVar8 >> 1;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *piVar6 = *piVar6 + 1;
      }
      bVar2 = *pbVar7;
      if ((bVar2 == 0) || ((!bVar4 && ((bVar2 == 0x20 || (bVar2 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_0040af08 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_00405045;
        }
        if ((*(byte *)((int)&DAT_0040af08 + bVar2 + 1) & 4) != 0) {
          *param_3 = bVar2;
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 1;
          *piVar6 = *piVar6 + 1;
        }
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        *piVar6 = *piVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
LAB_00405045:
        pbVar7 = pbVar7 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *piVar6 = *piVar6 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}


/* KAHELP.EXE 00405080 FUN_00405080 | reconstructed */

LPSTR FUN_00405080(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  int iVar5;
  uint uVar6;
  LPSTR pCVar7;
  LPCH pCVar8;
  LPCH pCVar9;
  LPCH pCVar10;
  LPWCH lpWideCharStr;
  CHAR *pCVar11;
  LPSTR pCVar12;
  WCHAR *pWVar4;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar10 = (LPCH)0x0;
  if (DAT_0040af00 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_0040af00 = 2;
    }
    else {
      DAT_0040af00 = 1;
    }
  }
  if (DAT_0040af00 == 1) {
    if ((lpWideCharStr != (LPWCH)0x0) ||
       (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr != (LPWCH)0x0)) {
      WVar2 = *lpWideCharStr;
      pWVar3 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar4 = pWVar3;
          pWVar3 = pWVar4 + 1;
        } while (*pWVar3 != L'\0');
        pWVar3 = pWVar4 + 2;
        WVar2 = *pWVar3;
      }
      iVar5 = ((int)pWVar3 - (int)lpWideCharStr >> 1) + 1;
      uVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_00404550(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_00404600(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_0040af00 == 2) &&
          ((pCVar10 != (LPCH)0x0 || (pCVar10 = GetEnvironmentStrings(), pCVar10 != (LPCH)0x0)))) {
    cVar1 = *pCVar10;
    pCVar9 = pCVar10;
    while (cVar1 != '\0') {
      do {
        pCVar8 = pCVar9;
        pCVar9 = pCVar8 + 1;
      } while (pCVar8[1] != '\0');
      pCVar9 = pCVar8 + 2;
      cVar1 = pCVar8[2];
    }
    pCVar9 = pCVar9 + (1 - (int)pCVar10);
    pCVar7 = (LPSTR)FUN_00404550((uint)pCVar9);
    if (pCVar7 != (LPSTR)0x0) {
      pCVar11 = pCVar10;
      pCVar12 = pCVar7;
      for (uVar6 = (uint)pCVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar6 = (uint)pCVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar10);
      return pCVar7;
    }
    FreeEnvironmentStringsA(pCVar10);
    return (LPSTR)0x0;
  }
  return (LPSTR)0x0;
}


/* KAHELP.EXE 004051e0 FUN_004051e0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004051e0(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  BYTE *pBVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  _cpinfo local_14;
  
  CodePage = FUN_004053d0(param_1);
  if (CodePage == DAT_0040b00c) {
    return 0;
  }
  if (CodePage == 0) {
    FUN_00405480();
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_00408550;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_0040af08;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x408560);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_00408548)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_0040af08 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      DAT_0040b00c = CodePage;
      _DAT_0040b010 = FUN_00405420(CodePage);
      _DAT_0040b018 = *(undefined4 *)(iVar10 + 0x408554);
      _DAT_0040b01c = *(undefined4 *)(iVar10 + 0x408558);
      _DAT_0040b020 = *(undefined4 *)(iVar10 + 0x40855c);
      return 0;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_00408640);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 != 1) {
    if (DAT_0040b024 == 0) {
      return 0xffffffff;
    }
    FUN_00405480();
    return 0;
  }
  puVar14 = &DAT_0040af08;
  for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined1 *)puVar14 = 0;
  if (local_14.MaxCharSize < 2) {
    DAT_0040b00c = 0;
    _DAT_0040b010 = 0;
  }
  else {
    if (local_14.LeadByte[0] != '\0') {
      pBVar11 = local_14.LeadByte + 1;
      do {
        bVar3 = *pBVar11;
        if (bVar3 == 0) break;
        for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
          *(byte *)((int)&DAT_0040af08 + uVar7 + 1) = *(byte *)((int)&DAT_0040af08 + uVar7 + 1) | 4;
        }
        pBVar1 = pBVar11 + 1;
        pBVar11 = pBVar11 + 2;
      } while (*pBVar1 != 0);
    }
    uVar7 = 1;
    do {
      *(byte *)((int)&DAT_0040af08 + uVar7 + 1) = *(byte *)((int)&DAT_0040af08 + uVar7 + 1) | 8;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xff);
    DAT_0040b00c = CodePage;
    _DAT_0040b010 = FUN_00405420(CodePage);
  }
  _DAT_0040b018 = 0;
  _DAT_0040b01c = 0;
  _DAT_0040b020 = 0;
  return 0;
}


/* KAHELP.EXE 004053d0 FUN_004053d0 | reconstructed */

int __cdecl FUN_004053d0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040b024 = 1;
                    /* WARNING: Could not recover jumptable at 0x004053ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040b024 = 1;
                    /* WARNING: Could not recover jumptable at 0x00405402. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0040adf0;
  }
  DAT_0040b024 = (uint)bVar2;
  return param_1;
}


/* KAHELP.EXE 00405420 FUN_00405420 | reconstructed */

undefined4 __cdecl FUN_00405420(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}


/* KAHELP.EXE 00405480 FUN_00405480 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405480(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0040af08;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0040b00c = 0;
  _DAT_0040b010 = 0;
  _DAT_0040b018 = 0;
  _DAT_0040b01c = 0;
  _DAT_0040b020 = 0;
  return;
}


/* KAHELP.EXE 004054b0 FUN_004054b0 | reconstructed */

void FUN_004054b0(void)

{
  FUN_004051e0(-3);
  return;
}


/* KAHELP.EXE 004054c0 FUN_004054c0 | reconstructed */

void FUN_004054c0(void)

{
  byte bVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  UINT *pUVar8;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_00404550(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_0040b180 = 0x20;
  DAT_0040b080 = puVar2;
  if (puVar2 < puVar2 + 0x40) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar2 + 2;
    } while (puVar2 < DAT_0040b080 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_0040b180 < (int)local_48) {
      piVar6 = &DAT_0040b084;
      do {
        puVar2 = (undefined4 *)FUN_00404550(0x100);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_0040b180;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_0040b180 = DAT_0040b180 + 0x20;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x100));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_0040b180 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar5), DVar3 != 0)))) {
          iVar4 = (int)(&DAT_0040b080)[(int)uVar7 >> 5];
          *(undefined4 *)(iVar4 + (uVar7 & 0x1f) * 8) = *(undefined4 *)pbVar5;
          *(byte *)(iVar4 + (uVar7 & 0x1f) * 8 + 4) = (byte)*pUVar8;
        }
        uVar7 = uVar7 + 1;
        pUVar8 = (UINT *)((int)pUVar8 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar7 < (int)local_48);
    }
  }
  iVar4 = 0;
  do {
    puVar2 = DAT_0040b080 + iVar4 * 2;
    if (DAT_0040b080[iVar4 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar4 == 0) {
        DVar3 = 0xfffffff6;
      }
      else {
        DVar3 = 0xfffffff5 - (iVar4 != 1);
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_0040569b;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_0040569b;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_0040569b;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_0040569b:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      SetHandleCount(DAT_0040b180);
      return;
    }
  } while( true );
}


/* KAHELP.EXE 004056c0 FUN_004056c0 | reconstructed */

undefined4 FUN_004056c0(void)

{
  undefined **ppuVar1;
  
  DAT_0040b064 = HeapCreate(1,0x1000,0);
  if (DAT_0040b064 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00405e70();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_0040b064);
    return 0;
  }
  return 1;
}


/* KAHELP.EXE 00405708 FUN_00405708 | reconstructed */

undefined4 FUN_00405708(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iStack_c;
  undefined4 uStack_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    iStack_c = param_1;
    uStack_8 = param_3;
    *(int **)((int)param_2 + -4) = &iStack_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_00403216();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}


/* KAHELP.EXE 004057c5 FUN_004057c5 | reconstructed */

void FUN_004057c5(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}


/* KAHELP.EXE 004057e0 FUN_004057e0 | reconstructed */

void FUN_004057e0(void)

{
  if ((DAT_0040adb8 == 1) || ((DAT_0040adb8 == 0 && (DAT_00408344 == 1)))) {
    FUN_00405820((undefined *)0xfc);
    if (DAT_0040b028 != (code *)0x0) {
      (*DAT_0040b028)();
    }
    FUN_00405820((undefined *)0xff);
  }
  return;
}


/* KAHELP.EXE 00405820 FUN_00405820 | reconstructed */

void __cdecl FUN_00405820(undefined *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  ppuVar2 = (undefined **)&DAT_00408650;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_LOOP_004086e0);
  if (param_1 == (undefined *)(&DAT_00408650)[iVar8 * 2]) {
    if ((DAT_0040adb8 == 1) || ((DAT_0040adb8 == 0 && (DAT_00408344 == 1)))) {
      if ((DAT_0040b080 == 0) ||
         (hFile = *(HANDLE *)(DAT_0040b080 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x408654);
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar7,~uVar5 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != (undefined *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar7 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar7;
        pCVar10[2] = pcVar7[2];
      }
      uVar5 = 0xffffffff;
      pcVar7 = local_104;
      pcVar9 = local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar5) {
        uVar5 = 0xffffffff;
        pcVar7 = local_104;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = acStack_140 + ~uVar5;
        _strncpy(pcVar7,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar5 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = "\n\n";
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = *(char **)(iVar8 * 8 + 0x408654);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar8 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00406760(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}


/* KAHELP.EXE 00405a00 FUN_00405a00 | reconstructed */

int FUN_00405a00(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_00404430();
    return 1;
  }
  if (DAT_0040b02c != (FARPROC)0x0) {
    bVar2 = FUN_00405ad0(DAT_0040b02c);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = (*DAT_0040b02c)(param_1);
      return iVar3;
    }
  }
  return 0;
}


/* KAHELP.EXE 00405a60 FUN_00405a60 | reconstructed */

void FUN_00405a60(void)

{
  DAT_0040b02c = SetUnhandledExceptionFilter(FUN_00405a00);
  return;
}


/* KAHELP.EXE 00405a80 FUN_00405a80 | reconstructed */

void FUN_00405a80(void)

{
  SetUnhandledExceptionFilter(DAT_0040b02c);
  return;
}


/* KAHELP.EXE 00405a90 FUN_00405a90 | reconstructed */

bool __cdecl FUN_00405a90(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


/* KAHELP.EXE 00405ab0 FUN_00405ab0 | reconstructed */

bool __cdecl FUN_00405ab0(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


/* KAHELP.EXE 00405ad0 FUN_00405ad0 | reconstructed */

bool __cdecl FUN_00405ad0(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


/* KAHELP.EXE 00405af0 FUN_00405af0 | reconstructed */

undefined4 * __cdecl FUN_00405af0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_00405ca7_caseD_2;
        case 3:
          goto switchD_00405ca7_caseD_3;
        }
        goto switchD_00405ca7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00405ca7_caseD_0;
      case 1:
        goto switchD_00405ca7_caseD_1;
      case 2:
        goto switchD_00405ca7_caseD_2;
      case 3:
        goto switchD_00405ca7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00405ca7_caseD_2;
            case 3:
              goto switchD_00405ca7_caseD_3;
            }
            goto switchD_00405ca7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00405ca7_caseD_2;
            case 3:
              goto switchD_00405ca7_caseD_3;
            }
            goto switchD_00405ca7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00405ca7_caseD_2;
            case 3:
              goto switchD_00405ca7_caseD_3;
            }
            goto switchD_00405ca7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_00405ca7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00405ca7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00405ca7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00405ca7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_00405b25_caseD_2;
      case 3:
        goto switchD_00405b25_caseD_3;
      }
      goto switchD_00405b25_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00405b25_caseD_0;
    case 1:
      goto switchD_00405b25_caseD_1;
    case 2:
      goto switchD_00405b25_caseD_2;
    case 3:
      goto switchD_00405b25_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00405b25_caseD_2;
          case 3:
            goto switchD_00405b25_caseD_3;
          }
          goto switchD_00405b25_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00405b25_caseD_2;
          case 3:
            goto switchD_00405b25_caseD_3;
          }
          goto switchD_00405b25_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00405b25_caseD_2;
          case 3:
            goto switchD_00405b25_caseD_3;
          }
          goto switchD_00405b25_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_00405b25_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00405b25_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00405b25_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00405b25_caseD_0:
  return param_1;
}


/* KAHELP.EXE 00405e30 _abort | reconstructed */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_00405820((undefined *)0xa);
  FUN_004067f0(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


/* KAHELP.EXE 00405e4b FUN_00405e4b | reconstructed */

void FUN_00405e4b(void)

{
  return;
}


/* KAHELP.EXE 00405e50 FUN_00405e50 | reconstructed */

undefined4 __cdecl FUN_00405e50(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0040b034 != (code *)0x0) {
    iVar1 = (*DAT_0040b034)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* KAHELP.EXE 00405e70 FUN_00405e70 | reconstructed */

undefined ** FUN_00405e70(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_004086f0 == -1) {
    lpMem = &PTR_LOOP_004086e0;
  }
  else {
    lpMem = HeapAlloc(DAT_0040b064,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_004086e0) {
        if (PTR_LOOP_004086e0 == (undefined *)0x0) {
          PTR_LOOP_004086e0 = (undefined *)&PTR_LOOP_004086e0;
        }
        if (PTR_LOOP_004086e4 == (undefined *)0x0) {
          PTR_LOOP_004086e4 = (undefined *)&PTR_LOOP_004086e0;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_004086e0;
        lpMem[1] = PTR_LOOP_004086e4;
        PTR_LOOP_004086e4 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)(lpMem + 6);
      lpMem[3] = (undefined *)(lpMem + 0x26);
      iVar3 = 0;
      ppuVar4 = lpMem + 6;
      do {
        bVar1 = 0xf < iVar3;
        iVar3 = iVar3 + 1;
        *ppuVar4 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar4[1] = (undefined *)0xf1;
        ppuVar4 = ppuVar4 + 2;
      } while (iVar3 < 0x400);
      puVar5 = lpAddress;
      for (iVar3 = 0x4000; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      if (lpAddress < lpMem[4] + 0x10000) {
        do {
          lpAddress[1] = 0xf0;
          *lpAddress = lpAddress + 2;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[4] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_004086e0) {
    HeapFree(DAT_0040b064,0,lpMem);
  }
  return (undefined **)0x0;
}


/* KAHELP.EXE 00405fe0 FUN_00405fe0 | reconstructed */

void __cdecl FUN_00405fe0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_0040a700 == param_1) {
    PTR_LOOP_0040a700 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_004086e0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_0040b064,0,param_1);
    return;
  }
  DAT_004086f0 = 0xffffffff;
  return;
}


/* KAHELP.EXE 00406040 FUN_00406040 | reconstructed */

void __cdecl FUN_00406040(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_004086e4;
  do {
    ppuVar5 = ppuVar6;
    if (ppuVar6[4] != (undefined *)0xffffffff) {
      iVar4 = 0;
      ppuVar5 = ppuVar6 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar6[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_0040b038 = DAT_0040b038 + -1;
            if (((undefined **)ppuVar6[3] == (undefined **)0x0) || (ppuVar5 < ppuVar6[3])) {
              ppuVar6[3] = (undefined *)ppuVar5;
            }
            iVar4 = iVar4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar6[1];
      if ((iVar4 != 0) && (ppuVar6[6] == (undefined *)0xffffffff)) {
        iVar3 = 1;
        ppuVar2 = ppuVar6 + 8;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_00405fe0(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_004086e4) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}


/* KAHELP.EXE 00406110 FUN_00406110 | reconstructed */

int __cdecl FUN_00406110(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_004086e0;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_004086e0) {
      return 0;
    }
  }
  if (((uint)param_1 & 0xf) != 0) {
    return 0;
  }
  if (((uint)param_1 & 0xfff) < 0x100) {
    return 0;
  }
  *param_2 = ppuVar1;
  uVar2 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar2;
  return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}


/* KAHELP.EXE 00406170 FUN_00406170 | reconstructed */

void __cdecl FUN_00406170(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_0040b038 = DAT_0040b038 + 1, DAT_0040b038 == 0x20)) {
    FUN_00406040(0x10);
  }
  return;
}


/* KAHELP.EXE 004061d0 FUN_004061d0 | reconstructed */

int * __cdecl FUN_004061d0(uint param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = (int *)PTR_LOOP_0040a700;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00406410(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_0040a700 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
      puVar2 = (uint *)piVar11[2];
      piVar8 = (int *)piVar11[4];
      for (puVar10 = (uint *)(piVar11 + 6); puVar10 < puVar2; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00406410(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_0040a700 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)PTR_LOOP_0040a700);
  ppuVar7 = &PTR_LOOP_004086e0;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_004086e0) {
      ppuVar7 = FUN_00405e70();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_0040a700 = (undefined *)ppuVar7;
      *piVar11 = (int)piVar11 + param_1 + 8;
      piVar11[1] = 0xf0 - param_1;
      ppuVar7[6] = ppuVar7[6] + -(param_1 & 0xff);
      return piVar11 + 0x40;
    }
  }
  ppuVar3 = (undefined **)ppuVar7[3];
  puVar4 = *ppuVar3;
  piVar11 = (int *)(ppuVar7[4] + ((int)ppuVar3 + (-0x18 - (int)ppuVar7) >> 3) * 0x1000);
  ppuVar6 = ppuVar3;
  for (iVar9 = 0; (puVar4 == (undefined *)0xffffffff && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
    puVar4 = ppuVar6[2];
    ppuVar6 = ppuVar6 + 2;
  }
  piVar8 = VirtualAlloc(piVar11,iVar9 << 0xc,0x1000,4);
  if (piVar8 != piVar11) {
    return (int *)0x0;
  }
  ppuVar6 = ppuVar3;
  if (0 < iVar9) {
    piVar8 = piVar11 + 1;
    do {
      *piVar8 = 0xf0;
      piVar8[-1] = (int)(piVar8 + 1);
      *(undefined1 *)(piVar8 + 0x3d) = 0xff;
      *ppuVar6 = (undefined *)0xf0;
      ppuVar6[1] = (undefined *)0xf1;
      piVar8 = piVar8 + 0x400;
      ppuVar6 = ppuVar6 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ppuVar1 = ppuVar7 + 0x806;
  bVar12 = false;
  if (ppuVar6 < ppuVar1) {
    do {
      if (*ppuVar6 == (undefined *)0xffffffff) break;
      ppuVar6 = ppuVar6 + 2;
    } while (ppuVar6 < ppuVar1);
    bVar12 = ppuVar6 < ppuVar1;
  }
  PTR_LOOP_0040a700 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}


/* KAHELP.EXE 00406410 FUN_00406410 | reconstructed */

int __cdecl FUN_00406410(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = (byte)param_3;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)(pbVar2 + 8) * 0x10 + (int)param_1 * -0xf;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (param_1 + 0x3e <= pbVar6 + param_3) {
            *param_1 = (int)(param_1 + 2);
            goto LAB_0040655f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_00406566;
        }
        if (pbVar6 == pbVar2) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = pbVar3;
  if (pbVar3 < pbVar2) {
    while (pbVar6 + param_3 < param_1 + 0x3e) {
      if (*pbVar6 == 0) {
        pbVar4 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar4;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            *param_1 = (int)pbVar3;
LAB_0040655f:
            param_1[1] = 0;
          }
LAB_00406566:
          *pbVar6 = (byte)param_3;
          return (int)(pbVar6 + 8) * 0x10 + (int)param_1 * -0xf;
        }
        param_2 = param_2 - uVar5;
        if (param_2 < param_3) {
          return 0;
        }
      }
      else {
        pbVar4 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar4;
      if (pbVar2 <= pbVar4) {
        return 0;
      }
    }
  }
  return 0;
}


/* KAHELP.EXE 00406590 FUN_00406590 | reconstructed */

undefined4 FUN_00406590(int param_1,int *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  
  uVar5 = 0;
  piVar3 = (int *)(param_1 + 0x18 + ((int)param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  uVar7 = (uint)*param_3;
  if (uVar7 <= param_4) {
    if ((uVar7 < param_4) && (pbVar1 = param_3 + param_4, pbVar1 <= param_2 + 0x3e)) {
      for (pbVar8 = param_3 + uVar7; (pbVar8 < pbVar1 && (*pbVar8 == 0)); pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar1) {
        *param_3 = (byte)param_4;
        if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar1)) {
          if (pbVar1 < param_2 + 0x3e) {
            *param_2 = (int)pbVar1;
            iVar6 = 0;
            bVar4 = *pbVar1;
            while (bVar4 == 0) {
              iVar2 = iVar6 + 1;
              iVar6 = iVar6 + 1;
              bVar4 = pbVar1[iVar2];
            }
            param_2[1] = iVar6;
          }
          else {
            param_2[1] = 0;
            *param_2 = (int)(param_2 + 2);
          }
        }
        *piVar3 = *piVar3 + (uVar7 - param_4);
        uVar5 = 1;
      }
    }
    return uVar5;
  }
  *param_3 = (byte)param_4;
  piVar3[1] = 0xf1;
  *piVar3 = *piVar3 + (uVar7 - param_4);
  return 1;
}


/* KAHELP.EXE 00406660 _strncpy | reconstructed */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x0040669e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_004066db;
        goto LAB_00406749;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x00406745:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00406749:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_004066db;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00406745;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00406745;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00406745;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0040669e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_004066db:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}


/* KAHELP.EXE 00406760 FUN_00406760 | reconstructed */

int __cdecl FUN_00406760(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0040b03c != (FARPROC)0x0) {
LAB_004067b0:
    if (DAT_0040b040 != (FARPROC)0x0) {
      iVar1 = (*DAT_0040b040)();
    }
    if ((iVar1 != 0) && (DAT_0040b044 != (FARPROC)0x0)) {
      iVar1 = (*DAT_0040b044)(iVar1);
    }
    iVar1 = (*DAT_0040b03c)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0040b03c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_0040b03c != (FARPROC)0x0) {
      DAT_0040b040 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0040b044 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_004067b0;
    }
  }
  return 0;
}


/* KAHELP.EXE 004067f0 FUN_004067f0 | reconstructed */

undefined4 __cdecl FUN_004067f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar2 = param_1;
  switch(param_1) {
  case 2:
    puVar6 = &DAT_0040b048;
    pcVar4 = DAT_0040b048;
    break;
  default:
    return 0xffffffff;
  case 4:
  case 8:
  case 0xb:
    puVar6 = FUN_00406970(param_1);
    puVar6 = puVar6 + 2;
    pcVar4 = (code *)*puVar6;
    break;
  case 0xf:
    puVar6 = &DAT_0040b054;
    pcVar4 = DAT_0040b054;
    break;
  case 0x15:
    puVar6 = &DAT_0040b04c;
    pcVar4 = DAT_0040b04c;
    break;
  case 0x16:
    puVar6 = &DAT_0040b050;
    pcVar4 = DAT_0040b050;
  }
  iVar1 = DAT_0040adf4;
  iVar3 = DAT_00408544;
  if (pcVar4 == (code *)0x1) {
    return 0;
  }
  if (pcVar4 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_0040adf4 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_00408544 = 0x8c;
      param_1 = iVar3;
      goto LAB_004068af;
    }
  }
  else {
LAB_004068af:
    if (iVar2 == 8) {
      if (DAT_00408538 < DAT_0040853c + DAT_00408538) {
        iVar3 = (DAT_0040853c + DAT_00408538) - DAT_00408538;
        puVar6 = (undefined4 *)(DAT_00408538 * 0xc + 0x4084c8);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      goto LAB_004068e6;
    }
  }
  *puVar6 = 0;
LAB_004068e6:
  if (iVar2 == 8) {
    (*pcVar4)(8,DAT_00408544);
  }
  else {
    (*pcVar4)(iVar2);
    if ((iVar2 != 0xb) && (iVar2 != 4)) {
      return 0;
    }
  }
  if (iVar2 == 8) {
    DAT_00408544 = param_1;
  }
  DAT_0040adf4 = iVar5;
  return 0;
}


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


/* KAHELP.EXE 00406970 FUN_00406970 | reconstructed */

undefined4 * __cdecl FUN_00406970(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_004084c0;
  if (DAT_004084c4 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_004084c0 + DAT_00408540 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004084c0 + DAT_00408540 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


/* KAHELP.EXE 004069c0 KERNEL32.DLL::RtlUnwind | reconstructed */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x004069c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


/* KAHELP.EXE 004069d0 __strcmpi | reconstructed */

/* Library Function - Single Match
    __strcmpi
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar7;
  uint uVar8;
  int iVar6;
  
  if (DAT_0040ade0 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_00406a1e;
        bVar4 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar3 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar3 == bVar4);
      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar3 = bVar3 + 0xbf;
      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
    } while (bVar4 == bVar2);
    cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_00406a1e:
    iVar6 = (int)cVar5;
  }
  else {
    uVar8 = 0;
    uVar7 = 0xff;
    do {
      do {
        if ((char)uVar7 == '\0') {
          return uVar7;
        }
        cVar5 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar5);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar5 == cVar1);
      uVar8 = FUN_00406b10(uVar8);
      uVar7 = FUN_00406b10(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);
    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);
  }
  return iVar6;
}


/* KAHELP.EXE 00406a60 __strnicmp | reconstructed */

/* Library Function - Single Match
    __strnicmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar5 = 0;
  if (_MaxCount != 0) {
    if (DAT_0040ade0 == 0) {
      do {
        bVar2 = *_Str1;
        cVar1 = *_Str2;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar6 = (uint)uVar3;
        if (cVar1 == '\0') break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar6 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
        }
        uVar3 = (ushort)uVar6;
        bVar2 = (byte)uVar6;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar3 = (ushort)CONCAT31((int3)(uVar6 >> 8),bVar2 + 0x20);
        }
        bVar2 = (byte)(uVar3 >> 8);
        bVar7 = bVar2 < (byte)uVar3;
        if (bVar2 != (byte)uVar3) goto LAB_00406abb;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_00406abb:
        iVar5 = -1;
        if (!bVar7) {
          iVar5 = 1;
        }
      }
    }
    else {
      uVar6 = 0;
      uVar4 = 0;
      do {
        uVar4 = CONCAT31((int3)(uVar4 >> 8),*_Str1);
        uVar6 = CONCAT31((int3)(uVar6 >> 8),*_Str2);
        if ((uVar4 == 0) || (uVar6 == 0)) break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        uVar6 = FUN_00406b10(uVar6);
        uVar4 = FUN_00406b10(uVar4);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_00406afd;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_00406afd:
        iVar5 = -1;
        if (!bVar7) {
          iVar5 = 1;
        }
      }
    }
  }
  return iVar5;
}


/* KAHELP.EXE 00406b10 FUN_00406b10 | reconstructed */

uint __cdecl FUN_00406b10(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_0040ade0 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_0040a920 < 2) {
        uVar2 = (byte)PTR_DAT_0040a710[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_00406c10(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_0040a710[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_004048a0(DAT_0040ade0,0x100,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0);
    if (iVar4 == 0) {
      return uVar1;
    }
    if (iVar4 == 1) {
      return local_8[0] & 0xff;
    }
    param_1 = (local_8[0] >> 8 & 0xff) << 8 | local_8[0] & 0xff;
  }
  return param_1;
}


/* KAHELP.EXE 00406c10 FUN_00406c10 | reconstructed */

uint __cdecl FUN_00406c10(int param_1,uint param_2)

{
  int iVar1;
  BOOL BVar2;
  uint local_4;
  
  iVar1 = param_1;
  if (param_1 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_0040a710 + param_1 * 2) & param_2;
  }
  if ((PTR_DAT_0040a710[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1._0_2_ = (ushort)(byte)param_1;
    iVar1 = 1;
  }
  else {
    param_1._0_2_ = CONCAT11((byte)param_1,(char)((uint)param_1 >> 8));
    param_1._3_1_ = SUB41(iVar1,3);
    param_1._0_3_ = (uint3)(ushort)param_1;
    iVar1 = 2;
  }
  BVar2 = FUN_00406cb0(1,(LPCSTR)&param_1,iVar1,(LPWORD)&local_4,0,0);
  if (BVar2 == 0) {
    return 0;
  }
  return local_4 & 0xffff & param_2;
}


/* KAHELP.EXE 00406cb0 FUN_00406cb0 | reconstructed */

BOOL __cdecl
FUN_00406cb0(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_0040b060 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_0040b060 = 1;
    }
    else {
      DAT_0040b060 = 2;
    }
  }
  if (DAT_0040b060 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_0040ade0;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_0040b060;
  if (DAT_0040b060 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_0040adf0;
    }
    iVar2 = MultiByteToWideChar(param_5,9,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_00406de0(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_00404600((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_00404600((undefined *)lpWideCharStr);
  }
  return param_6;
}


/* KAHELP.EXE 00406de0 FUN_00406de0 | reconstructed */

int * __cdecl FUN_00406de0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint dwBytes;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_0040a704 < dwBytes) {
LAB_00406e40:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        piVar3 = FUN_004061d0(dwBytes >> 4);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_00406e40;
        }
      }
      piVar3 = HeapAlloc(DAT_0040b064,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_0040b030 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_00405e50(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}


/* KAHELP.EXE 00406e80 FUN_00406e80 | reconstructed */

void FUN_00406e80(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  
  iVar3 = *(int *)(unaff_EBP + -0x10);
  iVar1 = *(int *)(iVar3 + 0x40c);
  while (iVar1 != 0) {
    uVar4 = FUN_00402ba0(*(int *)(iVar3 + 0x40c));
    puVar2 = *(undefined4 **)(iVar3 + 0x40c);
    *(undefined4 *)(iVar3 + 0x410) = uVar4;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00402b60(puVar2);
      FUN_00403240((undefined *)puVar2);
    }
    iVar1 = *(int *)(iVar3 + 0x410);
    *(int *)(iVar3 + 0x40c) = iVar1;
  }
  return;
}


/* KAHELP.EXE 00406e8e FUN_00406e8e | reconstructed */

void FUN_00406e8e(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00402e90(param_1,param_2,param_3,param_4);
  return;
}


/* KAHELP.EXE 00406ea0 FUN_00406ea0 | reconstructed */

void FUN_00406ea0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  
  iVar3 = *(int *)(unaff_EBP + -0x10);
  iVar1 = *(int *)(iVar3 + 0x40c);
  while (iVar1 != 0) {
    uVar4 = FUN_00402ba0(*(int *)(iVar3 + 0x40c));
    puVar2 = *(undefined4 **)(iVar3 + 0x40c);
    *(undefined4 *)(iVar3 + 0x410) = uVar4;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00402b60(puVar2);
      FUN_00403240((undefined *)puVar2);
    }
    iVar1 = *(int *)(iVar3 + 0x410);
    *(int *)(iVar3 + 0x40c) = iVar1;
  }
  return;
}


/* KAHELP.EXE 00406eae FUN_00406eae | reconstructed */

void FUN_00406eae(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00402e90(param_1,param_2,param_3,param_4);
  return;
}


/* KAHELP.EXE 00406ec0 FUN_00406ec0 | reconstructed */

void FUN_00406ec0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x41c);
  while (iVar1 != 0) {
    uVar3 = FUN_00402ba0(*(int *)(unaff_EBP + -0x41c));
    puVar2 = *(undefined4 **)(unaff_EBP + -0x41c);
    *(undefined4 *)(unaff_EBP + -0x418) = uVar3;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00402b60(puVar2);
      FUN_00403240((undefined *)puVar2);
    }
    iVar1 = *(int *)(unaff_EBP + -0x418);
    *(int *)(unaff_EBP + -0x41c) = iVar1;
  }
  return;
}


/* KAHELP.EXE 00406ecb FUN_00406ecb | reconstructed */

void FUN_00406ecb(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00402e90(param_1,param_2,param_3,param_4);
  return;
}


/* KAHELP.EXE 00406ee0 FUN_00406ee0 | reconstructed */

void FUN_00406ee0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_00406eae;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_4 = 0;
  FUN_004014a0(*(undefined **)(unaff_EBP + -0x428));
  FUN_004014a0(*(undefined **)(unaff_EBP + -0x424));
  uStack_4 = 0xffffffff;
  FUN_00402c90(unaff_EBP + -0x20);
  *unaff_FS_OFFSET = uStack_c;
  return;
}


/* KAHELP.EXE 00406eeb FUN_00406eeb | reconstructed */

void FUN_00406eeb(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00402e90(param_1,param_2,param_3,param_4);
  return;
}


/* KAHELP.EXE 00406f00 FUN_00406f00 | reconstructed */

void FUN_00406f00(void)

{
  int unaff_EBP;
  
  FUN_00403240(*(undefined **)(unaff_EBP + -0x10));
  return;
}


/* KAHELP.EXE 00406f0b FUN_00406f0b | reconstructed */

void FUN_00406f0b(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00402e90(param_1,param_2,param_3,param_4);
  return;
}


