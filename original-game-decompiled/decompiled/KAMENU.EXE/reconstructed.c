/* Reconstructed Ghidra pseudocode. Inferred types and names. d17261bdf101e8c65237e7a761bf1a6ba02b63af34160f5658e26e645b9e829d */
/* KAMENU.EXE 00401000 FUN_00401000 | reconstructed */

void * __thiscall FUN_00401000(void *this,byte *param_1,byte *param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040aaee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403b90((undefined2 *)((int)this + 0x408));
  local_4 = 0;
  FUN_00401300(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}


/* KAMENU.EXE 00401060 FUN_00401060 | reconstructed */

void __fastcall FUN_00401060(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0040ab0e;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_004014a0((LPVOID)*param_1);
  FUN_004014a0((LPVOID)param_1[1]);
  local_4 = 0xffffffff;
  FUN_00403bb0((int)(param_1 + 0x102));
  ExceptionList = local_c;
  return;
}


/* KAMENU.EXE 004010c0 FUN_004010c0 | reconstructed */

void __thiscall FUN_004010c0(void *this,char *param_1,char *param_2)

{
  FUN_00403bf0((void *)((int)this + 0x408),param_1,param_2);
  *(int *)((int)this + 0x418) = *(int *)((int)this + 0x418) + 1;
  return;
}


/* KAMENU.EXE 004010f0 FUN_004010f0 | reconstructed */

void __thiscall FUN_004010f0(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  
  FUN_004014a0(*(LPVOID *)((int)this + 4));
  pbVar6 = &DAT_0040d540;
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0040112d:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00401132;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0040112d;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00401132:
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
  pbVar2 = operator_new(~uVar4);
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


/* KAMENU.EXE 00401180 FUN_00401180 | reconstructed */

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
  
  pcVar9 = s__EXTRNSTR_DEFAULT_STR__0040c040;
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
  pcVar9 = s__EXTRNSTR_DEFAULT_STR__0040c040;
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


/* KAMENU.EXE 00401300 FUN_00401300 | reconstructed */

void __thiscall FUN_00401300(void *this,byte *param_1,byte *param_2)

{
  *(undefined4 *)((int)this + 0x418) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  FUN_00401410(this,param_1);
  FUN_004010f0(this,param_2);
  return;
}


/* KAMENU.EXE 00401330 FUN_00401330 | reconstructed */

short FUN_00401330(char *param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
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
  pcVar3 = operator_new(uVar5);
  iVar4 = 0;
  uVar7 = 0;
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
          goto LAB_004013b7;
        }
        bVar2 = false;
      }
      else {
        pcVar3[iVar4] = cVar1;
        iVar4 = iVar4 + 1;
      }
LAB_004013b7:
      uVar7 = uVar7 + 1;
      uVar6 = uVar7 & 0xffff;
    } while (uVar6 < uVar5 - 1);
  }
  pcVar3[iVar4] = '\0';
  uVar5 = 0xffffffff;
  pcVar8 = pcVar3;
  do {
    pcVar9 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar9 + -uVar5;
  pcVar9 = param_1;
  for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
  }
  FUN_004041f0(pcVar3);
  iVar4 = -1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return ~(ushort)iVar4 - 1;
}


/* KAMENU.EXE 00401410 FUN_00401410 | reconstructed */

void __thiscall FUN_00401410(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  
  FUN_004014a0(*(LPVOID *)this);
  pbVar6 = &DAT_0040d540;
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0040144d:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00401452;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0040144d;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00401452:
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
  pbVar2 = operator_new(~uVar4);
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


/* KAMENU.EXE 004014a0 FUN_004014a0 | reconstructed */

void FUN_004014a0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    FUN_004041f0(param_1);
  }
  return;
}


/* KAMENU.EXE 004014c0 FUN_004014c0 | reconstructed */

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
            (*(LPCSTR *)((int)this + 4),param_1,s__EXTRNSTR_DEFAULT_STR__0040c040,(LPSTR)local_400,
             0x400,*(LPCSTR *)this);
  pbVar7 = local_400;
  pcVar2 = s__EXTRNSTR_DEFAULT_STR__0040c040;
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


/* KAMENU.EXE 004015a0 FUN_004015a0 | reconstructed */

short __thiscall FUN_004015a0(void *this,char *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char *_Str2;
  undefined4 uVar3;
  int iVar4;
  undefined3 extraout_var;
  short sVar5;
  void *this_00;
  
  _Str2 = operator_new(param_2 + 1);
  this_00 = (void *)((int)this + 0x408);
  sVar5 = 0;
  bVar1 = false;
  FUN_00403c80((int)this_00);
  while( true ) {
    uVar3 = FUN_00403cb0(this_00,1,_Str2,(ushort)param_2);
    if ((short)uVar3 < 0) {
      sVar5 = -1;
      bVar1 = false;
    }
    iVar4 = __strcmpi(param_1,_Str2);
    if (iVar4 == 0) {
      FUN_00403cb0(this_00,2,param_1,(ushort)param_2);
      sVar5 = 1;
      bVar1 = true;
    }
    bVar2 = FUN_00403c90((int)this_00);
    if ((short)CONCAT31(extraout_var,bVar2) == 0) break;
    if (bVar1) {
LAB_00401631:
      FUN_004041f0(_Str2);
      return sVar5;
    }
  }
  if ((!bVar1) && (sVar5 != -1)) {
    sVar5 = -2;
  }
  goto LAB_00401631;
}


/* KAMENU.EXE 00401650 FUN_00401650 | reconstructed */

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
  bool bVar16;
  int local_424;
  undefined2 local_420 [8];
  void *local_410;
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040ab2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_410 = this;
  FUN_00403b90(local_420);
  local_4 = 0;
  pcVar4 = _strchr(param_1,(int)DAT_0040c064);
  if ((pcVar4 == (char *)0x0) || (*(int *)((int)this + 0x418) == 0)) {
    local_4 = 0xffffffff;
    uVar9 = FUN_00403bb0((int)local_420);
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
    pbVar5 = operator_new(~uVar9);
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
    pbVar6 = (byte *)FUN_004042cc(pbVar5,(byte *)&DAT_0040c064);
    bVar16 = pbVar5 != pbVar6;
    while (pbVar6 != (byte *)0x0) {
      FUN_00403c70(local_420,(char *)pbVar6);
      pbVar6 = (byte *)FUN_004042cc((byte *)0x0,(byte *)&DAT_0040c064);
    }
    FUN_004041f0(pbVar5);
    local_424 = 0;
    pcVar7 = operator_new(0x201);
    uVar9 = 0xffffffff;
    pcVar4 = &DAT_0040d540;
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
    FUN_00403c80((int)local_420);
    do {
      uVar8 = FUN_00403cb0(local_420,1,pcVar7,0x200);
      if ((short)uVar8 < 0) {
        local_424 = -1;
      }
      sVar3 = FUN_004015a0(local_410,pcVar7,0x200);
      if (sVar3 < 0) {
        if (bVar16) {
          uVar9 = 0xffffffff;
          pcVar4 = &DAT_0040c064;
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
      bVar2 = FUN_00403c90((int)local_420);
      if ((short)CONCAT31(extraout_var,bVar2) == 0) {
        local_424 = -2;
        break;
      }
    } while (-1 < local_424);
    FUN_004041f0(pcVar7);
    if (local_424 == -1) {
      local_4 = 0xffffffff;
      FUN_00403bb0((int)local_420);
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
        FUN_00403bb0((int)local_420);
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
        FUN_00403bb0((int)local_420);
        uVar9 = CONCAT22(extraout_var_02,(short)(~uVar9 - 1));
      }
    }
  }
  ExceptionList = local_c;
  return uVar9;
}


/* KAMENU.EXE 00401920 FUN_00401920 | reconstructed */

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
  pcVar5 = &DAT_0040d540;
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


/* KAMENU.EXE 00401a00 FUN_00401a00 | reconstructed */

bool __cdecl FUN_00401a00(LPARAM param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  HDC hdc;
  int iVar4;
  int iVar5;
  BOOL BVar6;
  LONG LVar7;
  DWORD iModeNum;
  short sVar8;
  uint uVar9;
  char *pcVar10;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  uVar2 = GetSystemMetrics(0);
  uVar3 = GetSystemMetrics(1);
  hdc = GetDC((HWND)0x0);
  iVar4 = GetDeviceCaps(hdc,0xe);
  iVar5 = GetDeviceCaps(hdc,0xc);
  uVar9 = iVar4 * iVar5;
  ReleaseDC((HWND)0x0,hdc);
  uVar1 = uVar2;
  if ((short)param_2 != 0) {
    uVar1 = param_2;
  }
  param_2 = uVar1;
  if ((short)param_3 == 0) {
    param_3 = uVar3;
  }
  if (((((short)param_4 == 0) || (sVar8 = (short)uVar9, uVar9 = param_4, (short)param_4 == sVar8))
      && (param_4 = uVar9, (param_2 & 0xffff) == uVar2)) && ((param_3 & 0xffff) == uVar3)) {
    return true;
  }
  iModeNum = 0;
  BVar6 = EnumDisplaySettingsA((LPCSTR)0x0,0,(DEVMODEA *)&stack0xffffff6c);
  if (BVar6 != 0) {
    do {
      if (((local_2c == (param_4 & 0xffff)) && (local_28 == (param_2 & 0xffff))) &&
         (local_24 == (param_3 & 0xffff))) {
        FUN_00401cb0(param_1);
        LVar7 = ChangeDisplaySettingsA((DEVMODEA *)&stack0xffffff6c,0);
        RegFlushKey((HKEY)0x80000002);
        switch(LVar7) {
        case 0:
          pcVar10 = s_The_settings_change_was_successf_0040c1d0;
          break;
        case 1:
          pcVar10 = s_The_computer_must_be_restarted_i_0040c188;
          break;
        case -5:
          pcVar10 = s_An_invalid_parameter_was_passed_i_0040c100;
          break;
        case -4:
          pcVar10 = s_An_invalid_set_of_flags_was_pass_0040c160;
          break;
        case -3:
          pcVar10 = s_Windows_NT_only__Unable_to_write_0040c068;
          break;
        case -2:
          pcVar10 = s_The_graphics_mode_is_not_support_0040c0a4;
          break;
        case -1:
          pcVar10 = s_The_display_driver_failed_the_sp_0040c0c8;
          break;
        default:
          goto switchD_00401b61_default;
        }
        FUN_00401d90(pcVar10,s_Res_Change_0040c1f4);
switchD_00401b61_default:
        return LVar7 == 0;
      }
      iModeNum = iModeNum + 1;
      BVar6 = EnumDisplaySettingsA((LPCSTR)0x0,iModeNum,(DEVMODEA *)&stack0xffffff6c);
    } while (BVar6 != 0);
  }
  return false;
}


/* KAMENU.EXE 00401bf0 FUN_00401bf0 | reconstructed */

void FUN_00401bf0(void)

{
  ChangeDisplaySettingsA((DEVMODEA *)0x0,0);
  FUN_00401d00();
  return;
}


/* KAMENU.EXE 00401c00 thunk_FUN_00401c10 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00401c10(void)

{
  _DAT_0040d548 = 0;
  DAT_0040d578 = 0;
  return;
}


/* KAMENU.EXE 00401c10 FUN_00401c10 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401c10(void)

{
  _DAT_0040d548 = 0;
  DAT_0040d578 = 0;
  return;
}


/* KAMENU.EXE 00401c20 FUN_00401c20 | reconstructed */

undefined4 FUN_00401c20(HWND param_1,HWND param_2)

{
  BOOL BVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  WINDOWPLACEMENT WStack_2c;
  
  BVar1 = IsWindowVisible(param_1);
  if (((BVar1 != 0) && (param_1 != param_2)) && (param_1 != DAT_0040d57c)) {
    WStack_2c.length = 0x2c;
    puVar4 = (undefined4 *)&stack0xffffffd0;
    BVar1 = GetWindowPlacement(param_1,&WStack_2c);
    if (BVar1 != 0) {
      puVar2 = operator_new(0x34);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        *puVar2 = param_1;
        puVar2[0xc] = 0;
        if (&stack0x00000000 != (undefined1 *)0x2c) {
          iVar3 = 0xb;
          puVar5 = puVar2;
          while( true ) {
            puVar5 = puVar5 + 1;
            puVar4 = puVar4 + 1;
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            *puVar5 = *puVar4;
          }
        }
      }
      puVar2[0xc] = DAT_0040d578;
      DAT_0040d578 = puVar2;
    }
  }
  return 1;
}


/* KAMENU.EXE 00401cb0 FUN_00401cb0 | reconstructed */

void __cdecl FUN_00401cb0(LPARAM param_1)

{
  FUN_00401cd0();
  EnumWindows(FUN_00401c20,param_1);
  return;
}


/* KAMENU.EXE 00401cd0 FUN_00401cd0 | reconstructed */

void FUN_00401cd0(void)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  
  pvVar2 = DAT_0040d578;
  if (DAT_0040d578 == (LPVOID)0x0) {
    DAT_0040d578 = (LPVOID)0x0;
    return;
  }
  do {
    pvVar1 = *(LPVOID *)((int)pvVar2 + 0x30);
    FUN_004041f0(pvVar2);
    pvVar2 = pvVar1;
  } while (pvVar1 != (LPVOID)0x0);
  DAT_0040d578 = pvVar1;
  return;
}


/* KAMENU.EXE 00401d00 FUN_00401d00 | reconstructed */

void FUN_00401d00(void)

{
  undefined4 *puVar1;
  BOOL BVar2;
  
  for (puVar1 = DAT_0040d578; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xc]) {
    BVar2 = IsWindow((HWND)*puVar1);
    if (BVar2 != 0) {
      SetWindowPlacement((HWND)*puVar1,(WINDOWPLACEMENT *)(puVar1 + 1));
    }
  }
  FUN_00401cd0();
  return;
}


/* KAMENU.EXE 00401d40 FUN_00401d40 | reconstructed */

void FUN_00401d40(void)

{
  FUN_00401d50();
  FUN_00401d70();
  return;
}


/* KAMENU.EXE 00401d50 FUN_00401d50 | reconstructed */

void FUN_00401d50(void)

{
  FUN_00401000(&DAT_0040d588,&DAT_0040d540,&DAT_0040d540);
  return;
}


/* KAMENU.EXE 00401d70 FUN_00401d70 | reconstructed */

void FUN_00401d70(void)

{
  FUN_004043d5(0x401d80);
  return;
}


/* KAMENU.EXE 00401d80 FUN_00401d80 | reconstructed */

void FUN_00401d80(void)

{
  FUN_00401060((undefined4 *)&DAT_0040d588);
  return;
}


/* KAMENU.EXE 00401d90 FUN_00401d90 | reconstructed */

void __cdecl FUN_00401d90(LPCSTR param_1,LPCSTR param_2)

{
  int iVar1;
  DWORD DVar2;
  DWORD dwLanguageId;
  CHAR *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  char local_410 [4];
  char local_40c [4];
  char local_408 [4];
  char local_404 [4];
  CHAR local_400 [1024];
  
  if (DAT_0040d9ac == 1) {
    local_410 = (char  [4])s_Debug_Message_0040c234._0_4_;
    local_40c = (char  [4])s_Debug_Message_0040c234._4_4_;
    local_408 = (char  [4])s_Debug_Message_0040c234._8_4_;
    local_404._0_2_ = s_Debug_Message_0040c234._12_2_;
    if (param_2 == (LPCSTR)0x0) {
      param_2 = local_410;
    }
    OutputDebugStringA(param_1);
    iVar1 = MessageBoxA((HWND)0x0,param_1,param_2,0x41);
    DVar2 = GetLastError();
    if (DVar2 != 0) {
      Arguments = (va_list *)0x0;
      lpBuffer = local_400;
      nSize = 0x400;
      dwLanguageId = 0;
      DVar2 = GetLastError();
      FormatMessageA(0x1000,(LPCVOID)0x0,DVar2,dwLanguageId,lpBuffer,nSize,Arguments);
      MessageBoxA((HWND)0x0,local_400,s_GetLastError_0040c224,1);
    }
    if ((short)iVar1 == 2) {
      FUN_00404443(0);
    }
  }
  return;
}


/* KAMENU.EXE 00401e50 FUN_00401e50 | reconstructed */

HWND __cdecl FUN_00401e50(char *param_1,char *param_2)

{
  HWND hWnd;
  int iVar1;
  undefined4 *puVar2;
  CHAR local_200;
  undefined4 local_1ff;
  CHAR local_100;
  undefined4 local_ff;
  
  if ((param_2 == (char *)0x0) && (param_1 == (char *)0x0)) {
    return (HWND)0x0;
  }
  local_200 = DAT_0040d540;
  local_100 = DAT_0040d540;
  puVar2 = &local_1ff;
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  puVar2 = &local_ff;
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  hWnd = GetTopWindow((HWND)0x0);
  do {
    if (param_1 != (char *)0x0) {
      GetWindowTextA(hWnd,&local_200,0x100);
      iVar1 = __strcmpi(&local_200,param_1);
      if (iVar1 == 0) {
        if (param_2 == (char *)0x0) {
          return hWnd;
        }
        GetClassNameA(hWnd,&local_100,0x100);
        iVar1 = __strcmpi(&local_100,param_2);
        if (iVar1 == 0) {
          return hWnd;
        }
      }
    }
    hWnd = GetWindow(hWnd,2);
    if (hWnd == (HWND)0x0) {
      return (HWND)0x0;
    }
  } while( true );
}


/* KAMENU.EXE 00401f40 FUN_00401f40 | reconstructed */

undefined4 __cdecl FUN_00401f40(char *param_1,char *param_2)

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
  pcVar2 = &DAT_0040c244;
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


/* KAMENU.EXE 00401fc0 FUN_00401fc0 | reconstructed */

uint FUN_00401fc0(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  void **ppvVar8;
  bool bVar9;
  void *in_stack_00001810;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0040ab4b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00404550();
  GetPrivateProfileStringA
            (s_DEBUG_0040c344,s_showMsg_0040c34c,&DAT_0040c354,(LPSTR)&local_c,0x400,
             s_KA_INI_0040c358);
  if ((char)local_c == '1') {
    DAT_0040d9ac = 1;
  }
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&local_c,0x400);
  pcVar3 = _strrchr((char *)&local_c,0x5c);
  *pcVar3 = '\0';
  FUN_004010c0(&DAT_0040d588,s_ApRoot_0040c33c,(char *)&local_c);
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&local_c,0x400);
  FUN_00401f40((char *)&local_c,&stack0x000003f4);
  FUN_00401180(&DAT_0040d588,s_ShortTit_0040c330,(byte *)&local_c,0x400,PTR_s_Product_0040c200,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_ShortTit_0040c330,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_Title_0040c328,(byte *)&local_c,0x400,PTR_s_Product_0040c200,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_Product_0040c21c,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_Publisher_0040c31c,(byte *)&local_c,0x400,PTR_s_Product_0040c200,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_Publisher_0040c31c,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_Version_0040c314,(byte *)&local_c,0x400,PTR_s_Product_0040c200,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_Version_0040c314,(char *)&local_c);
  GetWindowsDirectoryA((LPSTR)&local_c,0x400);
  FUN_004010c0(&DAT_0040d588,s_WinDir_0040c30c,(char *)&local_c);
  GetSystemDirectoryA((LPSTR)&local_c,0x400);
  FUN_004010c0(&DAT_0040d588,s_WinSysDir_0040c300,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_IniFile_0040c2f8,&stack0x00000bf4,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_00401180(&DAT_0040d588,s_IniGroup_0040c2ec,&stack0x00000ff4,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  pbVar7 = &DAT_0040d540;
  pbVar4 = &stack0x00000bf4;
  do {
    bVar2 = *pbVar4;
    bVar9 = bVar2 < *pbVar7;
    if (bVar2 != *pbVar7) {
LAB_0040223c:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00402241;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar9 = bVar2 < pbVar7[1];
    if (bVar2 != pbVar7[1]) goto LAB_0040223c;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_00402241:
  if (iVar5 == 0) {
    wsprintfA(&stack0x00000bf4,&DAT_0040c2e8);
    wsprintfA(&stack0x00000ff4,&DAT_0040c2e8);
  }
  FUN_00401000(&stack0x000013f4,&stack0x00000bf4,&stack0x00000ff4);
  FUN_00401180(&DAT_0040d588,s_IniKeyCD_0040c2d0,&stack0x000007f4,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  GetPrivateProfileStringA
            (&stack0x00000ff4,&stack0x000007f4,&DAT_0040d540,(LPSTR)&local_c,0x400,&stack0x00000bf4)
  ;
  uVar6 = 0xffffffff;
  ppvVar8 = &local_c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *(char *)ppvVar8;
    ppvVar8 = (void **)((int)ppvVar8 + 1);
  } while (cVar1 != '\0');
  if (((short)(~uVar6 - 1) != 0) && (uVar6 = ~uVar6 - 1 & 0xffff, (&stack0xfffffff3)[uVar6] == '\\')
     ) {
    (&stack0xfffffff3)[uVar6] = 0;
  }
  FUN_004010c0(&DAT_0040d588,s_CDRoot_0040c2c8,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_IniKeyHD_0040c2bc,&stack0x000007f4,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  GetPrivateProfileStringA
            (&stack0x00000ff4,&stack0x000007f4,&DAT_0040d540,(LPSTR)&local_c,0x400,&stack0x00000bf4)
  ;
  uVar6 = 0xffffffff;
  ppvVar8 = &local_c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *(char *)ppvVar8;
    ppvVar8 = (void **)((int)ppvVar8 + 1);
  } while (cVar1 != '\0');
  if (((short)(~uVar6 - 1) != 0) && (uVar6 = ~uVar6 - 1 & 0xffff, (&stack0xfffffff3)[uVar6] == '\\')
     ) {
    (&stack0xfffffff3)[uVar6] = 0;
  }
  FUN_004010c0(&DAT_0040d588,s_HDRoot_0040c2b4,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_IniKeyVersion_0040c2a4,&stack0x000007f4,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_00401180(&stack0x000013f4,&stack0x000007f4,(byte *)&local_c,0x400,
               (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  FUN_004010c0(&DAT_0040d588,s_InstalledVersion_0040c290,(char *)&local_c);
  uVar6 = FUN_00401180(&DAT_0040d588,s_Volume_0040c288,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
                       &stack0x000003f4);
  if ((short)uVar6 < 1) {
    FUN_00401180(&DAT_0040d588,s_VolumeKey_0040c27c,&stack0x000007f4,0x400,PTR_s_Paths_0040c204,
                 &stack0x000003f4);
    FUN_00401180(&stack0x000013f4,&stack0x000007f4,(byte *)&local_c,0x400,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040
                );
  }
  FUN_004010c0(&DAT_0040d588,s_Volume_0040c288,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_ChkFile_0040c274,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_ChkFile_0040c274,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_Launch_0040c26c,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_Launch_0040c26c,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_LaunchArgs_0040c260,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_LaunchArgs_0040c260,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_Setup_0040c258,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_Setup_0040c258,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_SetupArgs_0040c24c,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_SetupArgs_0040c24c,(char *)&local_c);
  uVar6 = FUN_00401060((undefined4 *)&stack0x000013f4);
  ExceptionList = in_stack_00001810;
  return uVar6 & 0xffff0000;
}


/* KAMENU.EXE 00402620 FUN_00402620 | reconstructed */

bool FUN_00402620(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_120 [16];
  char local_e0 [32];
  byte local_c0 [64];
  byte local_80 [64];
  byte local_40 [64];
  
  FUN_00401920(&DAT_0040d588,s_CDRoot_0040c2c8,(char *)local_120,0x40);
  FUN_00401920(&DAT_0040d588,s_Volume_0040c288,(char *)local_c0,0x40);
  if (((char)local_120[0] != '\0') && (local_c0[0] != 0)) {
    FUN_00401180(&DAT_0040d588,s_NeedCD_0040c388,local_40,0x40,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    FUN_00401180(&DAT_0040d588,s_NeedCDTit_0040c058,local_80,0x40,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    GetPrivateProfileStringA
              (s_DEBUG_0040c344,s_NoCdCheck_0040c37c,&DAT_0040c354,local_e0,0x20,s_KA_INI_0040c358);
    if (local_e0[0] != '1') {
      iVar2 = 4;
      iVar1 = FUN_00402770((char)local_120[0],local_c0);
      while ((iVar1 == 0 && (iVar2 != 2))) {
        iVar2 = MessageBoxA((HWND)0x0,(LPCSTR)local_40,(LPCSTR)local_80,0x2035);
        if (iVar2 == 2) {
          FUN_00401d90(s_Cancelled_trying_to_find_cd_0040c360,(LPCSTR)0x0);
        }
        iVar1 = FUN_00402770((char)local_120[0],local_c0);
      }
      return iVar2 == 4;
    }
  }
  return true;
}


/* KAMENU.EXE 00402770 FUN_00402770 | reconstructed */

undefined4 __cdecl FUN_00402770(char param_1,byte *param_2)

{
  BOOL BVar1;
  char *pcVar2;
  int iVar3;
  CHAR local_48 [8];
  CHAR local_40 [64];
  
  wsprintfA(local_48,&DAT_0040c390,(int)param_1);
  BVar1 = GetVolumeInformationA
                    (local_48,local_40,0x40,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPSTR)0x0,0);
  if (BVar1 != 0) {
    while (param_2 != (byte *)0x0) {
      pcVar2 = _strchr((char *)param_2,0x7c);
      if (pcVar2 == (char *)0x0) {
        iVar3 = __strcmpi((char *)param_2,local_40);
        if (iVar3 != 0) {
          return 0;
        }
        return 1;
      }
      iVar3 = FUN_0040a9e0(param_2,local_40,pcVar2 + -(int)param_2);
      if (iVar3 == 0) {
        return 1;
      }
      param_2 = (byte *)(pcVar2 + 1);
    }
  }
  return 0;
}


/* KAMENU.EXE 00402810 FUN_00402810 | reconstructed */

undefined4 __cdecl FUN_00402810(char *param_1,char *param_2)

{
  HWND hWnd;
  
  hWnd = FUN_00401e50(param_1,param_2);
  if (hWnd != (HWND)0x0) {
    SetForegroundWindow(hWnd);
    return 0;
  }
  return 1;
}


/* KAMENU.EXE 00402840 FUN_00402840 | reconstructed */

undefined4 __cdecl FUN_00402840(char *param_1,LPCSTR param_2,char *param_3)

{
  char cVar1;
  LPSTR _Str;
  char *pcVar2;
  uint uVar3;
  SHELLEXECUTEINFOA local_3c;
  
  local_3c.fMask = 0x440;
  local_3c.hwnd = (HWND)0x0;
  local_3c.lpVerb = (LPCSTR)0x0;
  local_3c.nShow = 1;
  local_3c.cbSize = 0x3c;
  local_3c.lpFile = param_1;
  local_3c.lpParameters = param_2;
  if (param_3 == (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Str = operator_new(~uVar3);
    wsprintfA(_Str,&DAT_0040c2e8,param_1);
    pcVar2 = _strrchr(_Str,0x5c);
    if (pcVar2 == (char *)0x0) {
      wsprintfA(_Str,&DAT_0040c3ac);
    }
    else {
      *pcVar2 = '\0';
    }
  }
  else {
    uVar3 = 0xffffffff;
    pcVar2 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Str = operator_new(~uVar3);
    wsprintfA(_Str,&DAT_0040c2e8,param_3);
  }
  local_3c.lpDirectory = _Str;
  FUN_00401d90(_Str,s_Working_Directory_0040c398);
  FUN_00401d90(local_3c.lpFile,local_3c.lpParameters);
  ShellExecuteExA(&local_3c);
  FUN_004041f0(_Str);
  FUN_00402950((int)&local_3c);
  DAT_0040d9a4 = local_3c.hInstApp;
  DAT_0040d9a8 = local_3c.hProcess;
  return 1;
}


/* KAMENU.EXE 00402950 FUN_00402950 | reconstructed */

undefined4 __cdecl FUN_00402950(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  byte local_800 [1024];
  byte local_400 [1024];
  
  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 2:
    FUN_00401180(&DAT_0040d588,s_FileNotFound_0040c4bc,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_FileNotFoundTit_0040c4ac;
    break;
  case 3:
    FUN_00401180(&DAT_0040d588,s_PathNotFound_0040c49c,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_PathNotFoundTit_0040c48c;
    break;
  default:
    goto switchD_00402974_caseD_4;
  case 5:
    FUN_00401180(&DAT_0040d588,s_AccessDenied_0040c47c,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_AccessDeniedTit_0040c46c;
    break;
  case 8:
    FUN_00401180(&DAT_0040d588,s_OutOfMemory_0040c460,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_OutOfMemoryTit_0040c450;
    break;
  case 0x1a:
    FUN_00401180(&DAT_0040d588,s_NoShare_0040c42c,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_NoShareTit_0040c420;
    break;
  case 0x1b:
    FUN_00401180(&DAT_0040d588,s_BadAssoc_0040c414,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_BadAssocTit_0040c408;
    break;
  case 0x1c:
    FUN_00401180(&DAT_0040d588,s_DDETimeout_0040c3e8,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_DDETimeoutTit_0040c3d8;
    break;
  case 0x1d:
    FUN_00401180(&DAT_0040d588,s_DDEFail_0040c3d0,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_DDEFailTit_0040c3c4;
    break;
  case 0x1e:
    FUN_00401180(&DAT_0040d588,s_DDEBusy_0040c3bc,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_DDEBusyTit_0040c3b0;
    break;
  case 0x1f:
    FUN_00401180(&DAT_0040d588,s_NoAssoc_0040c400,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_NoAssocTit_0040c3f4;
    break;
  case 0x20:
    FUN_00401180(&DAT_0040d588,s_DLLNotFound_0040c444,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_DLLNotFoundTit_0040c434;
  }
  FUN_00401180(&DAT_0040d588,pcVar2,local_800,0x400,PTR_s_Strings_0040c208,
               (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  uVar1 = 1;
  MessageBoxA((HWND)0x0,(LPCSTR)local_400,(LPCSTR)local_800,0x2030);
switchD_00402974_caseD_4:
  return uVar1;
}


/* KAMENU.EXE 00402d10 FUN_00402d10 | reconstructed */

int __cdecl FUN_00402d10(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while (param_1 = param_1 >> 1, 0 < param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


/* KAMENU.EXE 00402d30 FUN_00402d30 | reconstructed */

bool FUN_00402d30(void)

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
  
  local_81c = (char  [4])s_MayInstall_0040c4dc._0_4_;
  local_818 = (char  [4])s_MayInstall_0040c4dc._4_4_;
  local_814 = (char  [2])s_MayInstall_0040c4dc._8_2_;
  local_812 = s_MayInstall_0040c4dc[10];
  local_810 = (char  [4])s_MayInstallTit_0040c4cc._0_4_;
  local_80c = (char  [4])s_MayInstallTit_0040c4cc._4_4_;
  local_808 = (char  [4])s_MayInstallTit_0040c4cc._8_4_;
  local_804._0_2_ = s_MayInstallTit_0040c4cc._12_2_;
  FUN_00401180(&DAT_0040d588,local_81c,local_400,0x400,PTR_s_Strings_0040c208,
               (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  FUN_00401180(&DAT_0040d588,local_810,local_800,0x400,PTR_s_Strings_0040c208,
               (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  if ((local_400[0] != 0) && (local_800[0] != 0)) {
    iVar1 = MessageBoxA((HWND)0x0,(LPCSTR)local_400,(LPCSTR)local_800,0x2034);
    return iVar1 == 6;
  }
  return true;
}


/* KAMENU.EXE 00402e20 FUN_00402e20 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_00402e20(uint3 *param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  uint unaff_EBX;
  uint local_1c;
  DWORD local_18;
  DWORD local_14;
  uint local_10 [2];
  DWORD local_8 [2];
  
  hModule = LoadLibraryA(s_KERNEL32_DLL_0040c524);
  if (hModule != (HMODULE)0x0) {
    FUN_00401d90(s_Using_GetDiskFreeEx_0040c510,(LPCSTR)0x0);
    pFVar1 = GetProcAddress(hModule,s_GetDiskFreeSpaceExA_0040c4fc);
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(param_1,local_10,local_8,local_8);
      FreeLibrary(hModule);
      if (local_1c == 0) {
        return (float10)(unaff_EBX >> 0x14);
      }
      return (float10)_DAT_0040b160;
    }
  }
  FUN_00401d90(s_Using_GetDiskFree_0040c4e8,(LPCSTR)0x0);
  local_1c = (uint)*param_1;
  GetDiskFreeSpaceA((LPCSTR)&local_1c,&local_18,&local_14,local_10,local_8);
  return (float10)local_10[0] * (float10)(local_18 * local_14) * (float10)_DAT_0040b158 *
         (float10)_DAT_0040b158;
}


/* KAMENU.EXE 00402f20 FUN_00402f20 | reconstructed */

bool FUN_00402f20(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *this;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  
  FUN_00404550();
  GetModuleFileNameA((HMODULE)0x0,&stack0x00000000,0x400);
  FUN_00401f40(&stack0x00000000,&stack0x00000800);
  uVar2 = FUN_00401180(&DAT_0040d588,s_MinimumCacheSize_0040c598,&stack0x00000000,0x400,
                       PTR_s_Product_0040c200,&stack0x00000800);
  if ((0 < (short)uVar2) && (iVar3 = FUN_0040465a(this,&stack0x00000000), iVar3 != 0)) {
    uVar2 = FUN_00401180(&DAT_0040d588,s_CachePath_0040c58c,&stack0x00000000,0x400,
                         PTR_s_Product_0040c200,&stack0x00000800);
    if ((short)uVar2 < 1) {
      GetWindowsDirectoryA(&stack0x00000400,0x400);
      uVar2 = 0xffffffff;
      pcVar5 = &stack0x00000400;
      do {
        pcVar6 = pcVar5;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar5 = pcVar6 + -uVar2;
      pcVar6 = (char *)register0x00000010;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
    }
    FUN_00402e20((uint3 *)&stack0x00000000);
    lVar7 = __ftol();
    wsprintfA(&stack0x00000400,s_Current_HD_Size__d_Minimum_HD_re_0040c55c);
    FUN_00401d90(&stack0x00000400,s_DEBUG_0040c344);
    if ((-1 < (int)lVar7) && ((int)lVar7 < iVar3)) {
      FUN_00401180(&DAT_0040d588,s_NotEnoughHDSpace_0040c548,&stack0x00001000,0x400,
                   PTR_s_Strings_0040c208,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
      FUN_00401180(&DAT_0040d588,s_NotEnoughHDSpaceTit_0040c534,&stack0x00000c00,0x400,
                   PTR_s_Strings_0040c208,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
      iVar3 = MessageBoxA((HWND)0x0,&stack0x00001000,&stack0x00000c00,0x2031);
      return (bool)('\x01' - (iVar3 != 1));
    }
  }
  return true;
}


/* KAMENU.EXE 004030e0 FUN_004030e0 | reconstructed */

void FUN_004030e0(void)

{
  float10 fVar1;
  char local_80 [64];
  char local_40 [64];
  
  FUN_00401920(&DAT_0040d588,s_Version_0040c314,local_80,0x40);
  fVar1 = FUN_0040468f(local_80,(byte *)local_80);
  FUN_00401920(&DAT_0040d588,s_ShortTit_0040c330,local_40,0x40);
  FUN_00403cf0(local_40,(double)fVar1);
  return;
}


/* KAMENU.EXE 00403150 FUN_00403150 | reconstructed */

undefined4 FUN_00403150(byte param_1)

{
  bool bVar1;
  short sVar2;
  undefined3 extraout_var;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined3 extraout_var_00;
  char *pcVar6;
  byte *pbVar7;
  short sVar8;
  byte in_stack_00000404;
  byte in_stack_00000804;
  int in_stack_0000140c;
  
  FUN_00404550();
  FUN_00401fc0();
  if (in_stack_0000140c != 0) {
    FUN_00401d90(s_Had_a_previous_instance__acordin_0040c640,(LPCSTR)0x0);
    return 0;
  }
  bVar1 = FUN_00402620();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  pcVar5 = &stack0x00000404;
  pbVar7 = &param_1;
  pcVar6 = &stack0x00000804;
  iVar3 = FUN_004033e0();
  if (iVar3 == 0) {
    bVar1 = FUN_00402d30();
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return 0;
    }
    uVar4 = FUN_00401180(&DAT_0040d588,s_SetupTitle_0040c60c,&stack0x00000404,0x400,
                         PTR_s_Product_0040c200,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    sVar8 = (short)uVar4;
    uVar4 = FUN_00401180(&DAT_0040d588,s_SetupClass_0040c600,&param_1,0x400,PTR_s_Product_0040c200,
                         (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    sVar2 = (short)uVar4;
    FUN_00401920(&DAT_0040d588,s_Setup_0040c258,&stack0x00001004,0x400);
    FUN_00401920(&DAT_0040d588,s_SetupArgs_0040c24c,&stack0x00000c04,0x400);
    DAT_0040d9b0 = 0;
  }
  else {
    uVar4 = FUN_00401180(&DAT_0040d588,s_WinTitle_0040c634,&stack0x00000404,0x400,
                         PTR_s_Product_0040c200,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    sVar8 = (short)uVar4;
    uVar4 = FUN_00401180(&DAT_0040d588,s_WinClass_0040c628,&param_1,0x400,PTR_s_Product_0040c200,
                         (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    sVar2 = (short)uVar4;
    FUN_00401920(&DAT_0040d588,s_Launch_0040c26c,&stack0x00001004,0x400);
    FUN_00401920(&DAT_0040d588,s_LaunchArgs_0040c260,&stack0x00000c04,0x400);
    uVar4 = FUN_00401180(&DAT_0040d588,s_LaunchWorkDir_0040c618,&stack0x00000804,0x400,
                         PTR_s_Paths_0040c204,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    DAT_0040d9b0 = 1;
    if ((0 < (short)uVar4) && (in_stack_00000804 != 0)) goto LAB_00403289;
  }
  pcVar6 = (char *)0x0;
LAB_00403289:
  if ((sVar8 < 1) || (in_stack_00000404 == 0)) {
    pcVar5 = (char *)0x0;
  }
  if ((sVar2 < 1) || (param_1 == 0)) {
    pbVar7 = (byte *)0x0;
  }
  iVar3 = FUN_00402810(pcVar5,(char *)pbVar7);
  if (iVar3 != 0) {
    sVar2 = FUN_00403550();
    if (sVar2 < 0) {
      FUN_00404443(1);
    }
    FUN_004030e0();
    FUN_00402840(&stack0x00001000,&stack0x00000c00,pcVar6);
    FUN_00403970();
    FUN_00401d90(s_switched_back_0040c5b0,s_CHeck_for_dual_startup_crash_0040c5c0);
    return 0;
  }
  FUN_00401d90(s_Application_is_already_running_0040c5e0,(LPCSTR)0x0);
  return 0;
}


/* KAMENU.EXE 004033e0 FUN_004033e0 | reconstructed */

undefined4 FUN_004033e0(void)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  undefined *extraout_ECX;
  byte *pbVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  byte local_200 [256];
  byte local_100 [256];
  
  uVar2 = FUN_00401180(&DAT_0040d588,s_NoInstall_0040c700,local_200,0x100,PTR_s_Product_0040c200,
                       (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  if (-1 < (short)uVar2) {
    pbVar5 = &DAT_0040c6fc;
    pbVar3 = local_200;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_00403442:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00403447;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_00403442;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00403447:
    if (iVar4 == 0) {
      FUN_00401d90(s_Application_Doesn_t_have_an_inst_0040c6d8,(LPCSTR)0x0);
      return 1;
    }
  }
  uVar2 = FUN_00401180(&DAT_0040d588,s_ChkFile_0040c274,local_100,0x100,PTR_s_Paths_0040c204,
                       (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  if ((short)uVar2 < 1) {
    FUN_00401d90(s_Application_Doesn_t_have_a_chkfi_0040c69c,(LPCSTR)0x0);
  }
  else {
    iVar4 = FUN_0040aa8d((LPCSTR)local_100,4);
    if (iVar4 != 0) {
      FUN_00401d90(s_couldn_t_find_chkfile_0040c6c0,(LPCSTR)0x0);
      return 0;
    }
  }
  FUN_00401920(&DAT_0040d588,s_Version_0040c314,(char *)local_200,0x100);
  fVar7 = FUN_0040468f(local_200,local_200);
  FUN_00401920(&DAT_0040d588,s_InstalledVersion_0040c290,(char *)local_200,0x100);
  fVar8 = FUN_0040468f(extraout_ECX,local_200);
  if ((float10)(double)fVar7 <= fVar8) {
    return 1;
  }
  FUN_00401d90(s_Application_installed_version_is_0040c674,(LPCSTR)0x0);
  return 0;
}


/* KAMENU.EXE 00403550 FUN_00403550 | reconstructed */

short FUN_00403550(void)

{
  byte bVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined3 extraout_var_00;
  HDC hdc;
  int iVar8;
  int iVar9;
  int iVar10;
  void *this;
  void *this_00;
  void *this_01;
  void *this_02;
  short sVar11;
  ushort uVar12;
  byte *pbVar13;
  short sVar14;
  char *pcVar15;
  undefined4 local_30c;
  undefined4 local_308;
  undefined1 local_304;
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  bVar2 = FUN_00402f20();
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_00401d90(s_No_VideoMode_switch_because_of_l_0040c8c4,(LPCSTR)0x0);
    return -1;
  }
  if (DAT_0040d9b0 == 0) {
    FUN_00401d90(s_No_VideoMode_switch_requested_0040c8a4,(LPCSTR)0x0);
    return 1;
  }
  DAT_0040d9b0 = 0;
  uVar3 = FUN_00401180(&DAT_0040d588,s_VideoMode_0040c898,local_300,0x100,PTR_s_Product_0040c200,
                       (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  if ((short)uVar3 < 1) {
    FUN_00401d90(s_No_VideoMode_switch_0040c884,(LPCSTR)0x0);
    return 1;
  }
  local_30c = DAT_0040c878;
  local_308 = DAT_0040c87c;
  local_304 = DAT_0040c880;
  pbVar4 = (byte *)FUN_004042cc(local_300,(byte *)&local_30c);
  uVar3 = FUN_0040465a(this,pbVar4);
  pbVar4 = (byte *)FUN_004042cc((byte *)0x0,(byte *)&local_30c);
  uVar5 = FUN_0040465a(this_00,pbVar4);
  pbVar4 = (byte *)FUN_004042cc((byte *)0x0,(byte *)&local_30c);
  iVar6 = FUN_004045cf(this_01,pbVar4);
  uVar7 = FUN_00402d10(iVar6);
  if (((short)uVar7 == 0 && (short)uVar5 == 0) && (short)uVar3 == 0) {
    FUN_00401d90(s_No_VideoMode_switch_variables_se_0040c854,(LPCSTR)0x0);
    return 1;
  }
  FUN_00401d90(s_testing_0040c84c,(LPCSTR)0x0);
  GetPrivateProfileStringA
            (s_LCHCDAP_0040c838,s_NoVidChg_0040c840,&DAT_0040c354,(LPSTR)local_300,0x100,
             s_KA_INI_0040c358);
  pbVar13 = &DAT_0040c6fc;
  pbVar4 = local_300;
  do {
    bVar1 = *pbVar4;
    bVar2 = bVar1 < *pbVar13;
    if (bVar1 != *pbVar13) {
LAB_004036e7:
      iVar6 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
      goto LAB_004036ec;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar2 = bVar1 < pbVar13[1];
    if (bVar1 != pbVar13[1]) goto LAB_004036e7;
    pbVar4 = pbVar4 + 2;
    pbVar13 = pbVar13 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_004036ec:
  if (iVar6 == 0) {
    FUN_00401d90(s_NoVidChg_requested_0040c824,(LPCSTR)0x0);
    return 1;
  }
  wsprintfA((LPSTR)local_300,s__d__d__d_0040c818,uVar3 & 0xffff,uVar5 & 0xffff,uVar7 & 0xffff);
  GetPrivateProfileStringA
            (s_LCHCDAP_0040c838,(LPCSTR)local_300,(LPCSTR)local_300,&DAT_0040c6fc,0x100,
             s_KA_INI_0040c358);
  pbVar13 = &DAT_0040c354;
  pbVar4 = local_300;
  do {
    bVar1 = *pbVar4;
    bVar2 = bVar1 < *pbVar13;
    if (bVar1 != *pbVar13) {
LAB_00403789:
      iVar6 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
      goto LAB_0040378e;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar2 = bVar1 < pbVar13[1];
    if (bVar1 != pbVar13[1]) goto LAB_00403789;
    pbVar4 = pbVar4 + 2;
    pbVar13 = pbVar13 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_0040378e:
  if (iVar6 == 0) {
    FUN_00401d90(s_KA_INI_sets_this_mode_to_a_no_no_0040c7f4,(LPCSTR)0x0);
    return 1;
  }
  bVar2 = FUN_00401a00(0,uVar3,uVar5,uVar7);
  DAT_0040d9b0 = CONCAT31(extraout_var_00,bVar2);
  sVar11 = 1;
  if (DAT_0040d9b0 != 0) {
    return 1;
  }
  hdc = GetDC((HWND)0x0);
  iVar6 = GetDeviceCaps(hdc,0xe);
  iVar8 = GetDeviceCaps(hdc,0xc);
  ReleaseDC((HWND)0x0,hdc);
  FUN_00401180(&DAT_0040d588,s_VideoWarn_0040c7e8,local_200,0x100,PTR_s_Product_0040c200,
               (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  iVar9 = FUN_004045cf(this_02,local_200);
  iVar10 = FUN_00402d10(iVar9);
  sVar14 = (short)iVar10;
  wsprintfA((LPSTR)local_200,s_Current_Mode____d__Checking_for___0040c7c0,iVar6 * iVar8 & 0xffff,
            (int)sVar14);
  FUN_00401d90((LPCSTR)local_200,s_Checking_okay_0040c7b0);
  bVar2 = true;
  uVar12 = (ushort)(iVar6 * iVar8);
  if (sVar14 == 8) {
    if (uVar12 == 8) goto LAB_0040389c;
    pcVar15 = s_current_mode____8_bits__checking_0040c784;
  }
  else {
    if ((sVar14 < 9) || (8 < uVar12)) goto LAB_0040389c;
    pcVar15 = s_current_mode_<_8_bits,_checking_f_0040c758;
  }
  FUN_00401d90(pcVar15,(LPCSTR)0x0);
  bVar2 = false;
LAB_0040389c:
  if ((1 < iVar9) && (!bVar2)) {
    uVar3 = FUN_00401180(&DAT_0040d588,s_NoVidChg_0040c840,local_200,0x100,PTR_s_Strings_0040c208,
                         (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    if ((short)uVar3 < 1) {
      wsprintfA((LPSTR)local_200,s_This_program_performs_best_in_25_0040c72c);
    }
    uVar3 = FUN_00401180(&DAT_0040d588,s_NoVidChgTit_0040c720,local_100,0x100,PTR_s_Strings_0040c208
                         ,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    if ((short)uVar3 < 1) {
      wsprintfA((LPSTR)local_100,s_Video_Change_Error_0040c70c);
    }
    iVar6 = MessageBoxA((HWND)0x0,(LPCSTR)local_200,(LPCSTR)local_100,0x31);
    sVar11 = (-(ushort)((short)iVar6 != 2) & 2) - 1;
  }
  return sVar11;
}


/* KAMENU.EXE 00403970 FUN_00403970 | reconstructed */

void FUN_00403970(void)

{
  BOOL BVar1;
  ushort uVar2;
  DWORD local_4;
  
  if (DAT_0040d9b0 != 0) {
    local_4 = 0x103;
    uVar2 = 0;
    do {
      if (DAT_0040d9a4 < 0x20) break;
      Sleep(0xfa);
      BVar1 = GetExitCodeProcess(DAT_0040d9a8,&local_4);
      if (BVar1 == 0) {
        uVar2 = uVar2 + 1;
        Sleep(1000);
        if (0x78 < uVar2) break;
      }
      else {
        uVar2 = 0;
      }
    } while (local_4 == 0x103);
    FUN_00401bf0();
  }
  return;
}


/* KAMENU.EXE 004039e0 FUN_004039e0 | reconstructed */

undefined4 * __thiscall FUN_004039e0(void *this,char *param_1,char *param_2)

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
    pcVar2 = operator_new(~uVar3);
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
    pcVar2 = operator_new(~uVar3);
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


/* KAMENU.EXE 00403a80 FUN_00403a80 | reconstructed */

void __fastcall FUN_00403a80(undefined4 *param_1)

{
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    FUN_004041f0((LPVOID)*param_1);
  }
  if ((LPVOID)param_1[1] != (LPVOID)0x0) {
    FUN_004041f0((LPVOID)param_1[1]);
  }
  return;
}


/* KAMENU.EXE 00403ab0 FUN_00403ab0 | reconstructed */

void __thiscall FUN_00403ab0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 8) = param_1;
  return;
}


/* KAMENU.EXE 00403ac0 FUN_00403ac0 | reconstructed */

undefined4 __fastcall FUN_00403ac0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* KAMENU.EXE 00403ad0 FUN_00403ad0 | reconstructed */

undefined4 __thiscall FUN_00403ad0(void *this,uint param_1,char *param_2,ushort param_3)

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
    pcVar5 = &DAT_0040d540;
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
  pcVar5 = &DAT_0040d540;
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


/* KAMENU.EXE 00403b90 FUN_00403b90 | reconstructed */

void __fastcall FUN_00403b90(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* KAMENU.EXE 00403bb0 FUN_00403bb0 | reconstructed */

void __fastcall FUN_00403bb0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    uVar3 = FUN_00403ac0(*(int *)(param_1 + 4));
    puVar2 = *(undefined4 **)(param_1 + 4);
    *(undefined4 *)(param_1 + 8) = uVar3;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00403a80(puVar2);
      FUN_004041f0(puVar2);
    }
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 4) = iVar1;
  }
  return;
}


/* KAMENU.EXE 00403bf0 FUN_00403bf0 | reconstructed */

void __thiscall FUN_00403bf0(void *this,char *param_1,char *param_2)

{
  void *this_00;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040ab6b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this_00 = operator_new(0xc);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_004039e0(this_00,param_1,param_2);
  }
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 **)((int)this + 4) = puVar1;
  }
  else {
    FUN_00403ab0(*(void **)((int)this + 0xc),puVar1);
  }
  *(short *)this = *(short *)this + 1;
  *(undefined4 **)((int)this + 0xc) = puVar1;
  ExceptionList = local_c;
  return;
}


/* KAMENU.EXE 00403c70 FUN_00403c70 | reconstructed */

void __thiscall FUN_00403c70(void *this,char *param_1)

{
  FUN_00403bf0(this,param_1,(char *)0x0);
  return;
}


/* KAMENU.EXE 00403c80 FUN_00403c80 | reconstructed */

void __fastcall FUN_00403c80(int param_1)

{
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  return;
}


/* KAMENU.EXE 00403c90 FUN_00403c90 | reconstructed */

bool __fastcall FUN_00403c90(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00403ac0(*(int *)(param_1 + 8));
  *(int *)(param_1 + 8) = iVar1;
  return iVar1 != 0;
}


/* KAMENU.EXE 00403cb0 FUN_00403cb0 | reconstructed */

undefined4 __thiscall FUN_00403cb0(void *this,uint param_1,char *param_2,ushort param_3)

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
  uVar1 = FUN_00403ad0(*(void **)((int)this + 8),param_1,param_2,param_3);
  return uVar1;
}


/* KAMENU.EXE 00403cf0 FUN_00403cf0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short __cdecl FUN_00403cf0(undefined4 param_1,double param_2)

{
  double dVar1;
  LSTATUS LVar2;
  int iVar3;
  short sVar4;
  CHAR *pCVar5;
  float10 extraout_ST0;
  longlong lVar6;
  char *pcVar7;
  HKEY local_144;
  int local_140;
  CHAR local_13c [52];
  CHAR local_108 [260];
  
  pcVar7 = s_SOFTWARE_Microsoft_Windows_Curre_0040c964;
  pCVar5 = local_13c;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pCVar5 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pCVar5 = pCVar5 + 4;
  }
  LVar2 = RegOpenKeyA((HKEY)0x80000002,local_13c,&local_144);
  if (LVar2 != 0) {
    FUN_00401d90(s_Couldn_t_open_Microsoft_Uninstal_0040c930,(LPCSTR)0x0);
    return -1;
  }
  sVar4 = 0;
  for (dVar1 = _DAT_0040b178; dVar1 < param_2; dVar1 = dVar1 + _DAT_0040b168) {
    lVar6 = __ftol();
    local_140 = (int)(short)lVar6;
    if (extraout_ST0 - (float10)local_140 == (float10)_DAT_0040b170) {
      pcVar7 = s__s_s__1_1f_0040c924;
    }
    else {
      pcVar7 = s__s_s___2f_0040c918;
    }
    FUN_004046dc(local_108,(byte *)pcVar7);
    LVar2 = RegDeleteKeyA(local_144,local_108);
    if (LVar2 == 0) {
      FUN_00401d90(local_108,s_Deleted_old_uninstall_referance_0040c8f8);
      sVar4 = sVar4 + 1;
    }
  }
  RegCloseKey(local_144);
  return sVar4;
}


/* KAMENU.EXE 00403e10 FUN_00403e10 | reconstructed */

void FUN_00403e10(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x00403e3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


/* KAMENU.EXE 00403e3d FUN_00403e3d | reconstructed */

void FUN_00403e3d(void)

{
  return;
}


/* KAMENU.EXE 00403e44 FUN_00403e44 | reconstructed */

void FUN_00403e44(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00403e49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


/* KAMENU.EXE 00403e4b FUN_00403e4b | reconstructed */

void FUN_00403e4b(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00403e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


/* KAMENU.EXE 00403e52 FUN_00403e52 | reconstructed */

void FUN_00403e52(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x403e7a,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


/* KAMENU.EXE 00403ea1 FUN_00403ea1 | reconstructed */

undefined4 __cdecl
FUN_00403ea1(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_EAX;
  undefined4 uVar1;
  
  uVar1 = FUN_0040486d(param_1,param_2,param_3,param_4,in_EAX,0,(PVOID)0x0,'\0');
  return uVar1;
}


/* KAMENU.EXE 00403ed7 FUN_00403ed7 | reconstructed */

undefined4 __cdecl
FUN_00403ed7(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  void *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = param_2;
  local_14 = FUN_00403f2b;
  local_8 = param_4 + 1;
  local_c = param_1;
  local_18 = ExceptionList;
  ExceptionList = &local_18;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_18;
  return uVar1;
}


/* KAMENU.EXE 00403f2b FUN_00403f2b | reconstructed */

void __cdecl FUN_00403f2b(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  FUN_0040486d(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),param_2,'\0');
  return;
}


/* KAMENU.EXE 00403f50 FUN_00403f50 | reconstructed */

undefined4 __cdecl
FUN_00403f50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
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
  local_28 = FUN_00404004;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x403fd6;
  local_2c = ExceptionList;
  ExceptionList = &local_2c;
  local_34 = param_1;
  local_30 = param_3;
  (*DAT_0040da24)(*param_1,&local_34);
  if (local_8 != 0) {
    *local_2c = *(undefined4 *)ExceptionList;
  }
  ExceptionList = local_2c;
  return 0;
}


/* KAMENU.EXE 00404004 FUN_00404004 | reconstructed */

undefined4 __cdecl FUN_00404004(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_0040486d(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),*(PVOID *)((int)param_2 + 0x14),'\x01');
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_00403e52(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0040406e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}


/* KAMENU.EXE 00404071 FUN_00404071 | reconstructed */

undefined4 FUN_00404071(void)

{
  return 1;
}


/* KAMENU.EXE 00404079 FUN_00404079 | reconstructed */

int __cdecl FUN_00404079(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x10);
  uVar4 = uVar5;
  uVar3 = uVar5;
  while (uVar2 = uVar4, -1 < param_2) {
    if (uVar5 == 0xffffffff) {
      FUN_00405112();
    }
    uVar5 = uVar5 - 1;
    if (((*(int *)(iVar1 + 4 + uVar5 * 0x14) < param_3) &&
        (param_3 <= *(int *)(iVar1 + uVar5 * 0x14 + 8))) || (uVar4 = uVar2, uVar5 == 0xffffffff)) {
      param_2 = param_2 + -1;
      uVar4 = uVar5;
      uVar3 = uVar2;
    }
  }
  uVar5 = uVar5 + 1;
  *param_4 = uVar5;
  *param_5 = uVar3;
  if ((*(uint *)(param_1 + 0xc) < uVar3) || (uVar3 < uVar5)) {
    FUN_00405112();
  }
  return iVar1 + uVar5 * 0x14;
}


/* KAMENU.EXE 004040f4 __global_unwind2 | reconstructed */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x40410c,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}


/* KAMENU.EXE 00404114 FUN_00404114 | reconstructed */

undefined4 FUN_00404114(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


/* KAMENU.EXE 00404136 __local_unwind2 | reconstructed */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00404114;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_004041ca();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}


/* KAMENU.EXE 0040419e __abnormal_termination | reconstructed */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00404114) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    iVar1 = 1;
  }
  return iVar1;
}


/* KAMENU.EXE 004041c1 __NLG_Notify1 | reconstructed */

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0040c9a0 = param_1;
  DAT_0040c99c = in_EAX;
  DAT_0040c9a4 = unaff_EBP;
  return;
}


/* KAMENU.EXE 004041ca FUN_004041ca | reconstructed */

void FUN_004041ca(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0040c9a0 = *(undefined4 *)(unaff_EBP + 8);
  DAT_0040c99c = in_EAX;
  DAT_0040c9a4 = unaff_EBP;
  return;
}


/* KAMENU.EXE 004041e2 operator_new | reconstructed */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}


/* KAMENU.EXE 004041f0 FUN_004041f0 | reconstructed */

void __cdecl FUN_004041f0(LPVOID param_1)

{
  FUN_004051dc(param_1);
  return;
}


/* KAMENU.EXE 00404210 _strchr | reconstructed */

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


/* KAMENU.EXE 004042cc FUN_004042cc | reconstructed */

uint __cdecl FUN_004042cc(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte local_24 [32];
  
  pbVar3 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    pbVar3 = pbVar3 + 4;
  }
  do {
    bVar1 = *param_2;
    local_24[bVar1 >> 3] = local_24[bVar1 >> 3] | '\x01' << (bVar1 & 7);
    param_2 = param_2 + 1;
  } while (bVar1 != 0);
  if (param_1 == (byte *)0x0) {
    param_1 = DAT_0040d9b8;
  }
  for (; (bVar1 = *param_1, DAT_0040d9b8 = param_1,
         (local_24[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0 && (bVar1 != 0));
      param_1 = param_1 + 1) {
  }
  do {
    bVar1 = *DAT_0040d9b8;
    if (bVar1 == 0) {
LAB_00404353:
      return -(uint)(param_1 != DAT_0040d9b8) & (uint)param_1;
    }
    if ((local_24[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0) {
      *DAT_0040d9b8 = 0;
      DAT_0040d9b8 = DAT_0040d9b8 + 1;
      goto LAB_00404353;
    }
    DAT_0040d9b8 = DAT_0040d9b8 + 1;
  } while( true );
}


/* KAMENU.EXE 00404368 FUN_00404368 | reconstructed */

void __cdecl FUN_00404368(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_0040532b(DAT_0040ef74);
  if (SVar1 < (uint)((int)DAT_0040ef70 + (4 - (int)DAT_0040ef74))) {
    SVar1 = FUN_0040532b(DAT_0040ef74);
    piVar2 = FUN_0040520b(DAT_0040ef74,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_0040ef70 = piVar2 + ((int)DAT_0040ef70 - (int)DAT_0040ef74 >> 2);
    DAT_0040ef74 = piVar2;
  }
  *DAT_0040ef70 = param_1;
  DAT_0040ef70 = DAT_0040ef70 + 1;
  return;
}


/* KAMENU.EXE 004043d5 FUN_004043d5 | reconstructed */

int __cdecl FUN_004043d5(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00404368(param_1);
  return (iVar1 != 0) - 1;
}


/* KAMENU.EXE 004043e7 FUN_004043e7 | reconstructed */

void FUN_004043e7(void)

{
  DAT_0040ef74 = _malloc(0x80);
  if (DAT_0040ef74 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_0040ef74 = 0;
  DAT_0040ef70 = DAT_0040ef74;
  return;
}


/* KAMENU.EXE 00404416 FUN_00404416 | reconstructed */

void FUN_00404416(void)

{
  if (PTR_FUN_0040c9b8 != (undefined *)0x0) {
    (*(code *)PTR_FUN_0040c9b8)();
  }
  FUN_004044fe((undefined4 *)&DAT_0040c010,(undefined4 *)&DAT_0040c024);
  FUN_004044fe((undefined4 *)&DAT_0040c000,(undefined4 *)&DAT_0040c00c);
  return;
}


/* KAMENU.EXE 00404443 FUN_00404443 | reconstructed */

void __cdecl FUN_00404443(UINT param_1)

{
  FUN_00404465(param_1,0,0);
  return;
}


/* KAMENU.EXE 00404454 __exit | reconstructed */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_00404465(_Code,1,0);
  return;
}


/* KAMENU.EXE 00404465 FUN_00404465 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00404465(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0040da04 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0040da00 = 1;
  DAT_0040d9fc = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0040ef74 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0040ef70 - 4), DAT_0040ef74 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0040ef74 <= puVar1);
    }
    FUN_004044fe((undefined4 *)&DAT_0040c028,(undefined4 *)&DAT_0040c030);
  }
  FUN_004044fe((undefined4 *)&DAT_0040c034,(undefined4 *)&DAT_0040c03c);
  if (param_3 != 0) {
    return;
  }
  DAT_0040da04 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


/* KAMENU.EXE 004044fe FUN_004044fe | reconstructed */

void __cdecl FUN_004044fe(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


/* KAMENU.EXE 00404520 _strrchr | reconstructed */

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


/* KAMENU.EXE 00404550 FUN_00404550 | reconstructed */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00404550(void)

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


/* KAMENU.EXE 0040457f FUN_0040457f | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040457f(void)

{
  void *extraout_ECX;
  
  FUN_00404597();
  _DAT_0040da0c = FUN_004053a4();
  FUN_00405354(extraout_ECX);
  return;
}


/* KAMENU.EXE 00404596 FUN_00404596 | reconstructed */

void FUN_00404596(void)

{
  return;
}


/* KAMENU.EXE 00404597 FUN_00404597 | reconstructed */

void FUN_00404597(void)

{
  PTR_FUN_0040c9dc = FUN_00405427;
  PTR_FUN_0040c9d8 = __cfltcvt;
  PTR_FUN_0040c9e0 = __fassign;
  PTR_FUN_0040c9e4 = FUN_004053cd;
  PTR_FUN_0040c9e8 = FUN_00405475;
  PTR_FUN_0040c9ec = __cfltcvt;
  return;
}


/* KAMENU.EXE 004045cf FUN_004045cf | reconstructed */

int __thiscall FUN_004045cf(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  
  while( true ) {
    if (DAT_0040cbfc < 2) {
      uVar1 = (byte)PTR_DAT_0040c9f0[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_0040c9f0;
    }
    else {
      puVar6 = (undefined *)0x8;
      uVar1 = FUN_00405808(this,(uint)*param_1,8);
      this = puVar6;
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar1 = (uint)*param_1;
  pbVar5 = param_1 + 1;
  if ((uVar1 == 0x2d) || (uVar4 = uVar1, uVar1 == 0x2b)) {
    uVar4 = (uint)*pbVar5;
    pbVar5 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_0040cbfc < 2) {
      uVar2 = (byte)PTR_DAT_0040c9f0[uVar4 * 2] & 4;
    }
    else {
      puVar6 = (undefined *)0x4;
      uVar2 = FUN_00405808(this,uVar4,4);
      this = puVar6;
    }
    if (uVar2 == 0) break;
    iVar3 = (uVar4 - 0x30) + iVar3 * 10;
    uVar4 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (uVar1 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}


/* KAMENU.EXE 0040465a FUN_0040465a | reconstructed */

void __thiscall FUN_0040465a(void *this,byte *param_1)

{
  FUN_004045cf(this,param_1);
  return;
}


/* KAMENU.EXE 00404668 __ftol | reconstructed */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}


/* KAMENU.EXE 0040468f FUN_0040468f | reconstructed */

float10 __thiscall FUN_0040468f(undefined *param_1,byte *param_2)

{
  uint uVar1;
  byte *this;
  undefined *puVar2;
  
  while( true ) {
    if (DAT_0040cbfc < 2) {
      uVar1 = (byte)PTR_DAT_0040c9f0[(uint)*param_2 * 2] & 8;
      param_1 = PTR_DAT_0040c9f0;
    }
    else {
      puVar2 = (undefined *)0x8;
      uVar1 = FUN_00405808(param_1,(uint)*param_2,8);
      param_1 = puVar2;
    }
    if (uVar1 == 0) break;
    param_2 = param_2 + 1;
  }
  this = param_2;
  _strlen((char *)param_2);
  puVar2 = FUN_004058b4(this,param_2);
  return (float10)*(double *)(puVar2 + 0x10);
}


/* KAMENU.EXE 004046dc FUN_004046dc | reconstructed */

int __cdecl FUN_004046dc(undefined1 *param_1,byte *param_2)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_18 = 0x42;
  local_20 = 0x7fffffff;
  iVar1 = FUN_00405ae0((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_004059cb(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}


/* KAMENU.EXE 0040472e entry | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  HMODULE pHVar3;
  UINT UVar4;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040b180;
  pcStack_10 = FUN_00406af0;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0040d9d4 = DVar1 >> 8 & 0xff;
  _DAT_0040d9d0 = DVar1 & 0xff;
  _DAT_0040d9cc = _DAT_0040d9d0 * 0x100 + _DAT_0040d9d4;
  _DAT_0040d9c8 = DVar1 >> 0x10;
  iVar2 = FUN_00406aa9(0);
  if (iVar2 == 0) {
    FUN_00404849(0x1c);
  }
  local_8 = 0;
  FUN_004068fe();
  DAT_0040ef64 = GetCommandLineA();
  DAT_0040da10 = FUN_004067cc();
  FUN_0040657f();
  FUN_004064c6();
  FUN_00404416();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  FUN_0040646e();
  pHVar3 = GetModuleHandleA((LPCSTR)0x0);
  UVar4 = FUN_00403150((byte)pHVar3);
  FUN_00404443(UVar4);
  FUN_004062ea(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


/* KAMENU.EXE 00404819 FUN_00404819 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00404819(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = __amsg_exit;
  __exit(*(int *)(iVar1 + -4));
}


/* KAMENU.EXE 00404824 __amsg_exit | reconstructed */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0040da18 == 1) {
    FUN_00406bc8();
  }
  FUN_00406c01(param_1);
  (*(code *)PTR___exit_0040c9c4)(0xff);
  return;
}


/* KAMENU.EXE 00404846 FUN_00404846 | reconstructed */

void FUN_00404846(void)

{
  return;
}


/* KAMENU.EXE 00404849 FUN_00404849 | reconstructed */

void __cdecl FUN_00404849(DWORD param_1)

{
  if (DAT_0040da18 == 1) {
    FUN_00406bc8();
  }
  FUN_00406c01(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}


/* KAMENU.EXE 0040486c FUN_0040486c | reconstructed */

void FUN_0040486c(void)

{
  return;
}


/* KAMENU.EXE 0040486d FUN_0040486d | reconstructed */

undefined4 __cdecl
FUN_0040486d(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,PVOID param_7,char param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*param_5 != 0x19930520) {
    FUN_00405112();
  }
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (param_5[3] != 0) {
      if (((param_1->ExceptionCode == 0xe06d7363) && (0x19930520 < param_1->ExceptionInformation[0])
          ) && (pcVar1 = *(code **)(param_1->ExceptionInformation[2] + 8), pcVar1 != (code *)0x0)) {
        uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar2;
      }
      FUN_00404908(param_1,param_2,param_3,param_4,(int)param_5,param_8,param_6,param_7);
    }
  }
  else if ((param_5[1] != 0) && (param_6 == 0)) {
    FUN_00404bb4((int)param_2,param_4,(int)param_5,-1);
  }
  return 1;
}


/* KAMENU.EXE 00404908 FUN_00404908 | reconstructed */

void __cdecl
FUN_00404908(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,char param_6,int param_7,PVOID param_8)

{
  byte *pbVar1;
  PEXCEPTION_RECORD pEVar2;
  bool bVar3;
  undefined3 extraout_var;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_18 = local_18 & 0xffffff00;
  local_14 = *(int *)((int)param_2 + 8);
  if ((local_14 < -1) || (*(int *)(param_5 + 4) <= local_14)) {
    FUN_00405112();
  }
  pEVar2 = DAT_0040da1c;
  if (param_1->ExceptionCode == 0xe06d7363) {
    if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
       (param_1->ExceptionInformation[2] == 0)) {
      if (DAT_0040da1c == (PEXCEPTION_RECORD)0x0) {
        return;
      }
      param_3 = DAT_0040da20;
      local_18 = CONCAT31(local_18._1_3_,1);
      bVar3 = FUN_00406db8(DAT_0040da1c,1);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        FUN_00405112();
      }
      param_1 = pEVar2;
      if (pEVar2->ExceptionCode != 0xe06d7363) goto LAB_00404a84;
      if (((pEVar2->NumberParameters == 3) && (pEVar2->ExceptionInformation[0] == 0x19930520)) &&
         (pEVar2->ExceptionInformation[2] == 0)) {
        FUN_00405112();
      }
    }
    iVar5 = local_14;
    if (((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
       (param_1->ExceptionInformation[0] == 0x19930520)) {
      piVar4 = (int *)FUN_00404079(param_5,param_7,local_14,&local_8,&local_1c);
      do {
        if (local_1c <= local_8) {
          if (param_6 == '\0') {
            return;
          }
          FUN_00404fdd((int)param_1);
          return;
        }
        if ((*piVar4 <= iVar5) && (iVar5 <= piVar4[1])) {
          pbVar1 = (byte *)piVar4[4];
          for (local_10 = piVar4[3]; iVar5 = local_14, 0 < local_10; local_10 = local_10 + -1) {
            piVar6 = *(int **)(param_1->ExceptionInformation[2] + 0xc);
            for (local_c = *piVar6; 0 < local_c; local_c = local_c + -1) {
              piVar6 = piVar6 + 1;
              iVar5 = FUN_00404b57(pbVar1,(byte *)*piVar6,(uint *)param_1->ExceptionInformation[2]);
              if (iVar5 != 0) {
                FUN_00404c68(param_1,param_2,param_3,param_4,param_5,pbVar1,(byte *)*piVar6,piVar4,
                             param_7,param_8);
                iVar5 = local_14;
                goto LAB_00404a64;
              }
            }
            pbVar1 = pbVar1 + 0x10;
          }
        }
LAB_00404a64:
        local_8 = local_8 + 1;
        piVar4 = piVar4 + 5;
      } while( true );
    }
  }
LAB_00404a84:
  if (param_6 == '\0') {
    FUN_00404aaf(param_1,param_2,param_3,param_4,param_5,local_14,param_7,param_8);
    return;
  }
  FUN_004050bc();
  return;
}


/* KAMENU.EXE 00404aaf FUN_00404aaf | reconstructed */

void __cdecl
FUN_00404aaf(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6,int param_7,PVOID param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint local_c;
  uint local_8;
  
  if ((DAT_0040da24 != 0) &&
     (iVar1 = FUN_00403f50(&param_1->ExceptionCode,param_2,param_3,param_4,param_5,param_7,param_8),
     iVar1 != 0)) {
    return;
  }
  piVar2 = (int *)FUN_00404079(param_5,param_7,param_6,&local_8,&local_c);
  for (; local_8 < local_c; local_8 = local_8 + 1) {
    if ((*piVar2 <= param_6) && (param_6 <= piVar2[1])) {
      iVar3 = piVar2[3] * 0x10 + piVar2[4];
      iVar1 = *(int *)(iVar3 + -0xc);
      if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
        FUN_00404c68(param_1,param_2,param_3,param_4,param_5,(byte *)(iVar3 + -0x10),(byte *)0x0,
                     piVar2,param_7,param_8);
      }
    }
    piVar2 = piVar2 + 5;
  }
  return;
}


/* KAMENU.EXE 00404b57 FUN_00404b57 | reconstructed */

undefined4 __cdecl FUN_00404b57(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_00404bae:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_00404b88:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_00404bae;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_00404b88;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* KAMENU.EXE 00404bb4 FUN_00404bb4 | reconstructed */

void __cdecl FUN_00404bb4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040b190;
  pcStack_10 = FUN_00406af0;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  for (iVar2 = *(int *)(param_1 + 8); local_8 = 0xffffffff, iVar2 != param_4;
      iVar2 = *(int *)(*(int *)(param_3 + 8) + iVar2 * 8)) {
    if ((iVar2 < 0) || (*(int *)(param_3 + 4) <= iVar2)) {
      FUN_00405112();
    }
    local_8 = 0;
    iVar1 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar2 * 8);
    if (iVar1 != 0) {
      __CallSettingFrame_12(iVar1,param_1,0x103);
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  ExceptionList = local_14;
  return;
}


/* KAMENU.EXE 00404c1b FUN_00404c1b | reconstructed */

void FUN_00404c1b(void)

{
  int unaff_EBP;
  
  FUN_00404c52(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}


/* KAMENU.EXE 00404c25 FUN_00404c25 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00404c25(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar3 = *(int *)(unaff_EBP + 0x10);
  iVar4 = *(int *)(unaff_EBP + 8);
  iVar5 = *(int *)(unaff_EBP + -0x1c);
  while( true ) {
    iVar5 = *(int *)(*(int *)(iVar3 + 8) + iVar5 * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar5;
    if (iVar5 == *(int *)(unaff_EBP + 0x14)) break;
    if ((iVar5 < 0) || (*(int *)(iVar3 + 4) <= iVar5)) {
      *(undefined4 *)(iVar2 + -4) = 0x404bfa;
      FUN_00405112();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar1 = *(int *)(*(int *)(iVar3 + 8) + 4 + iVar5 * 8);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar2 + -4) = 0x103;
      *(int *)(iVar2 + -8) = iVar4;
      *(int *)(iVar2 + -0xc) = iVar1;
      *(undefined4 *)(iVar2 + -0x10) = 0x404c15;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar2 + -0xc),*(undefined4 *)(iVar2 + -8),*(int *)(iVar2 + -4));
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *(int *)(iVar4 + 8) = iVar5;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}


/* KAMENU.EXE 00404c52 FUN_00404c52 | reconstructed */

undefined4 __cdecl FUN_00404c52(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)*param_1 != -0x1f928c9d) {
    return 0;
  }
  uVar1 = FUN_004050bc();
  return uVar1;
}


/* KAMENU.EXE 00404c68 FUN_00404c68 | reconstructed */

void __cdecl
FUN_00404c68(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,byte *param_6,byte *param_7,int *param_8,int param_9,PVOID param_10)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_7 != (byte *)0x0) {
    FUN_00404e19((int)param_1,(int)param_2,param_6,param_7);
  }
  if (param_10 == (PVOID)0x0) {
    param_10 = param_2;
  }
  FUN_00403e52(param_10,param_1);
  FUN_00404bb4((int)param_2,param_4,param_5,*param_8);
  *(int *)((int)param_2 + 8) = param_8[1] + 1;
  UNRECOVERED_JUMPTABLE =
       (undefined *)
       FUN_00404ce3(param_1,param_2,param_3,param_5,*(undefined4 *)(param_6 + 0xc),param_9,0x100);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    FUN_00403e10(UNRECOVERED_JUMPTABLE);
  }
  return;
}


/* KAMENU.EXE 00404ce3 FUN_00404ce3 | reconstructed */

undefined4 __cdecl
FUN_00404ce3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040b1a0;
  pcStack_10 = FUN_00406af0;
  local_14 = ExceptionList;
  DAT_0040da1c = param_1;
  DAT_0040da20 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_00403ed7(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00404da9();
  ExceptionList = local_14;
  return uVar1;
}


/* KAMENU.EXE 00404d7f FUN_00404d7f | reconstructed */

void FUN_00404d7f(void)

{
  int unaff_EBP;
  
  FUN_00404def(*(int **)(unaff_EBP + -0x14));
  return;
}


/* KAMENU.EXE 00404d89 FUN_00404d89 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_00404d89(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x404d9b;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}


/* KAMENU.EXE 00404da1 FUN_00404da1 | reconstructed */

void FUN_00404da1(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0040da1c = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0040da20 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    __abnormal_termination();
    FUN_00404fdd((int)piVar1);
  }
  return;
}


/* KAMENU.EXE 00404da9 FUN_00404da9 | reconstructed */

void FUN_00404da9(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0040da1c = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0040da20 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_00404fdd((int)unaff_EDI);
  }
  return;
}


/* KAMENU.EXE 00404def FUN_00404def | reconstructed */

undefined4 __cdecl FUN_00404def(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}


/* KAMENU.EXE 00404e19 FUN_00404e19 | reconstructed */

void __cdecl FUN_00404e19(int param_1,int param_2,byte *param_3,byte *param_4)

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
  uint uVar5;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040b1b8;
  pcStack_10 = FUN_00406af0;
  local_14 = ExceptionList;
  if (*(int *)(param_3 + 4) == 0) {
    return;
  }
  if (*(char *)(*(int *)(param_3 + 4) + 8) == '\0') {
    return;
  }
  if (*(int *)(param_3 + 8) == 0) {
    return;
  }
  piVar1 = (int *)(*(int *)(param_3 + 8) + 0xc + param_2);
  local_8 = 0;
  if ((*param_3 & 8) == 0) {
    if ((*param_4 & 1) == 0) {
      if (*(int *)(param_4 + 0x18) == 0) {
        ExceptionList = &local_14;
        bVar2 = FUN_00406db8(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_03,bVar2) != 0) &&
           (bVar2 = FUN_00406dd4(piVar1,1), CONCAT31(extraout_var_04,bVar2) != 0)) {
          uVar5 = *(uint *)(param_4 + 0x14);
          puVar4 = (undefined4 *)FUN_00405044(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
          FUN_00406ea0(piVar1,puVar4,uVar5);
          ExceptionList = local_14;
          return;
        }
      }
      else {
        ExceptionList = &local_14;
        bVar2 = FUN_00406db8(*(void **)(param_1 + 0x18),1);
        if (((CONCAT31(extraout_var_05,bVar2) != 0) &&
            (bVar2 = FUN_00406dd4(piVar1,1), CONCAT31(extraout_var_06,bVar2) != 0)) &&
           (bVar2 = FUN_00406df0(*(FARPROC *)(param_4 + 0x18)), CONCAT31(extraout_var_07,bVar2) != 0
           )) {
          if ((*param_4 & 4) != 0) {
            FUN_00405044(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FUN_00403e4b(piVar1,*(undefined **)(param_4 + 0x18));
            ExceptionList = local_14;
            return;
          }
          FUN_00405044(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
          FUN_00403e44(piVar1,*(undefined **)(param_4 + 0x18));
          ExceptionList = local_14;
          return;
        }
      }
    }
    else {
      ExceptionList = &local_14;
      bVar2 = FUN_00406db8(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var_01,bVar2) != 0) &&
         (bVar2 = FUN_00406dd4(piVar1,1), CONCAT31(extraout_var_02,bVar2) != 0)) {
        FUN_00406ea0(piVar1,*(undefined4 **)(param_1 + 0x18),*(uint *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 4) {
          ExceptionList = local_14;
          return;
        }
        iVar3 = *piVar1;
        if (iVar3 == 0) {
          ExceptionList = local_14;
          return;
        }
        goto LAB_00404ea7;
      }
    }
  }
  else {
    ExceptionList = &local_14;
    bVar2 = FUN_00406db8(*(void **)(param_1 + 0x18),1);
    if ((CONCAT31(extraout_var,bVar2) != 0) &&
       (bVar2 = FUN_00406dd4(piVar1,1), CONCAT31(extraout_var_00,bVar2) != 0)) {
      iVar3 = *(int *)(param_1 + 0x18);
      *piVar1 = iVar3;
LAB_00404ea7:
      iVar3 = FUN_00405044(iVar3,(int *)(param_4 + 8));
      *piVar1 = iVar3;
      ExceptionList = local_14;
      return;
    }
  }
  FUN_00405112();
  ExceptionList = local_14;
  return;
}


/* KAMENU.EXE 00404fd1 FUN_00404fd1 | reconstructed */

undefined4 FUN_00404fd1(void)

{
  return 1;
}


/* KAMENU.EXE 00404fd5 FUN_00404fd5 | reconstructed */

void FUN_00404fd5(void)

{
  FUN_004050bc();
  return;
}


/* KAMENU.EXE 00404fdd FUN_00404fdd | reconstructed */

void __cdecl FUN_00404fdd(int param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040b1c8;
  pcStack_10 = FUN_00406af0;
  local_14 = ExceptionList;
  if ((param_1 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(undefined **)(*(int *)(param_1 + 0x1c) + 4),
     UNRECOVERED_JUMPTABLE != (undefined *)0x0)) {
    local_8 = 0;
    ExceptionList = &local_14;
    FUN_00403e44(*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  }
  ExceptionList = local_14;
  return;
}


/* KAMENU.EXE 00405033 FUN_00405033 | reconstructed */

bool FUN_00405033(void)

{
  int unaff_EBP;
  
  return *(char *)(unaff_EBP + 0xc) != '\0';
}


/* KAMENU.EXE 0040503c FUN_0040503c | reconstructed */

void FUN_0040503c(void)

{
  FUN_004050bc();
  return;
}


/* KAMENU.EXE 00405044 FUN_00405044 | reconstructed */

int __cdecl FUN_00405044(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[1];
  iVar2 = *param_2 + param_1;
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(iVar1 + param_1) + param_2[2]) + iVar1;
  }
  return iVar2;
}


/* KAMENU.EXE 00405070 __CallSettingFrame@12 | reconstructed */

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


/* KAMENU.EXE 004050bc FUN_004050bc | reconstructed */

void FUN_004050bc(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040b1d8;
  pcStack_10 = FUN_00406af0;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_0040da28 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0040da28)();
  }
  local_8 = 0xffffffff;
  FUN_004071d5();
  return;
}


/* KAMENU.EXE 004050f9 FUN_004050f9 | reconstructed */

undefined4 FUN_004050f9(void)

{
  return 1;
}


/* KAMENU.EXE 004050fd FUN_004050fd | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004050fd(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x40510d;
  FUN_004071d5();
  return;
}


/* KAMENU.EXE 00405112 FUN_00405112 | reconstructed */

void FUN_00405112(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040b1f0;
  pcStack_10 = FUN_00406af0;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_0040c9d4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_0040c9d4)();
  }
  local_8 = 0xffffffff;
  FUN_004050bc();
  return;
}


/* KAMENU.EXE 0040514f FUN_0040514f | reconstructed */

undefined4 FUN_0040514f(void)

{
  return 1;
}


/* KAMENU.EXE 00405153 FUN_00405153 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00405153(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x405163;
  FUN_004050bc();
  return;
}


/* KAMENU.EXE 00405168 _malloc | reconstructed */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0040db6c);
  return pvVar1;
}


/* KAMENU.EXE 0040517a __nh_malloc | reconstructed */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_004051a6((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_004071ec(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}


/* KAMENU.EXE 004051a6 FUN_004051a6 | reconstructed */

void __cdecl FUN_004051a6(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0040cd50) && (piVar1 = FUN_0040759b(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0040ee5c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


/* KAMENU.EXE 004051dc FUN_004051dc | reconstructed */

void __cdecl FUN_004051dc(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00407245((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00407270(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0040ee5c,0,param_1);
  }
  return;
}


/* KAMENU.EXE 0040520b FUN_0040520b | reconstructed */

int * __cdecl FUN_0040520b(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_004051dc(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_00407245((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0040ee5c,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_0040cd50) {
              iVar3 = FUN_00407a50(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_0040759b(param_2);
                if (piVar1 == (int *)0x0) goto LAB_004052a4;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_00407d50(piVar1,param_1,(uint)puVar4);
                FUN_00407270(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_004052a4:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0040ee5c,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_00405307;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_00407d50(piVar1,param_1,(uint)puVar4);
            FUN_00407270(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_00405307:
        if (DAT_0040db6c == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_004071ec(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* KAMENU.EXE 0040532b FUN_0040532b | reconstructed */

SIZE_T __cdecl FUN_0040532b(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_00407245((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_0040ee5c,0,param_1);
  return SVar2;
}


/* KAMENU.EXE 00405354 FUN_00405354 | reconstructed */

void __fastcall FUN_00405354(void *param_1)

{
  FUN_004080ba(param_1,0x10000,0x30000);
  return;
}


/* KAMENU.EXE 00405366 FUN_00405366 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00405366(void)

{
  if (_DAT_0040b178 < _DAT_0040b208 - (_DAT_0040b208 / _DAT_0040b210) * _DAT_0040b210) {
    return 1;
  }
  return 0;
}


/* KAMENU.EXE 004053a4 FUN_004053a4 | reconstructed */

void FUN_004053a4(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_00405366();
  return;
}


/* KAMENU.EXE 004053cd FUN_004053cd | reconstructed */

void __thiscall FUN_004053cd(void *this,char *param_1)

{
  char cVar1;
  char cVar2;
  undefined *this_00;
  uint uVar3;
  undefined *puVar4;
  
  this_00 = (undefined *)(int)*param_1;
  uVar3 = FUN_004081eb(this,(uint)this_00);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_0040cbfc < 2) {
        uVar3 = (byte)PTR_DAT_0040c9f0[*param_1 * 2] & 4;
        this_00 = PTR_DAT_0040c9f0;
      }
      else {
        puVar4 = (undefined *)0x4;
        uVar3 = FUN_00405808(this_00,(int)*param_1,4);
        this_00 = puVar4;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_0040cc00;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


/* KAMENU.EXE 00405427 FUN_00405427 | reconstructed */

void FUN_00405427(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != DAT_0040cc00))) {
    pcVar2 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar2;
  }
  if (*param_1 != '\0') {
    do {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      pcVar2 = param_1;
      if ((cVar1 == '\0') || (cVar1 == 'e')) break;
    } while (cVar1 != 'E');
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + -1;
    } while (*pcVar2 == '0');
    if (*pcVar2 == DAT_0040cc00) {
      pcVar2 = pcVar3 + -2;
    }
    do {
      cVar1 = *param_1;
      pcVar2 = pcVar2 + 1;
      param_1 = param_1 + 1;
      *pcVar2 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}


/* KAMENU.EXE 00405475 FUN_00405475 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00405475(double *param_1)

{
  if (_DAT_0040b170 <= *param_1) {
    return 1;
  }
  return 0;
}


/* KAMENU.EXE 0040548d __fassign | reconstructed */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  void *in_ECX;
  void *local_c;
  void *local_8;
  
  if (flag != 0) {
    local_c = in_ECX;
    local_8 = in_ECX;
    FUN_00408648(in_ECX,(uint *)&local_c,(byte *)number);
    *(void **)argument = local_c;
    *(void **)(argument + 4) = local_8;
    return;
  }
  FUN_00408675(in_ECX,(uint *)&number,(byte *)number);
  *(char **)argument = number;
  return;
}


/* KAMENU.EXE 004054cb FUN_004054cb | reconstructed */

undefined1 * __cdecl FUN_004054cb(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  
  piVar1 = DAT_0040da2c;
  if (DAT_0040da30 == '\0') {
    piVar1 = (int *)FUN_00408817();
    FUN_004087a0(param_2 + (uint)(0 < param_3) + (uint)(*piVar1 == 0x2d),param_3 + 1,(int)piVar1);
  }
  else {
    FUN_004057e3(param_2 + (*DAT_0040da2c == 0x2d),(uint)(0 < param_3));
  }
  puVar2 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = 0x2d;
    puVar2 = param_2 + 1;
  }
  puVar3 = puVar2;
  if (0 < param_3) {
    puVar3 = puVar2 + 1;
    *puVar2 = puVar2[1];
    *puVar3 = DAT_0040cc00;
  }
  puVar4 = FUN_004086b0((uint *)(puVar3 + param_3 + (uint)(DAT_0040da30 == '\0')),(uint *)"e+000");
  if (param_4 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)piVar1[3] != '0') {
    iVar5 = piVar1[1] + -1;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar5) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar5 / 100);
      iVar5 = iVar5 % 100;
    }
    if (9 < iVar5) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar5 / 10);
      iVar5 = iVar5 % 10;
    }
    *(char *)(puVar4 + 1) = (char)puVar4[1] + (char)iVar5;
  }
  return param_2;
}


/* KAMENU.EXE 004055cf FUN_004055cf | reconstructed */

char * __cdecl FUN_004055cf(undefined4 param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_0040da2c;
  if (DAT_0040da30 == '\0') {
    piVar1 = (int *)FUN_00408817();
    FUN_004087a0(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_0040da34 == param_3) {
    iVar2 = (*DAT_0040da2c == 0x2d) + DAT_0040da34;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_004057e3(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_004057e3(pcVar3,1);
    *pcVar3 = DAT_0040cc00;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_0040da30 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_004057e3(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


/* KAMENU.EXE 004056ad FUN_004056ad | reconstructed */

void __cdecl FUN_004056ad(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0040da2c = (int *)FUN_00408817();
  DAT_0040da34 = DAT_0040da2c[1] + -1;
  iVar1 = *DAT_0040da2c;
  FUN_004087a0(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0040da2c);
  DAT_0040da38 = DAT_0040da34 < DAT_0040da2c[1] + -1;
  DAT_0040da34 = DAT_0040da2c[1] + -1;
  if ((DAT_0040da34 < -4) || ((int)param_3 <= DAT_0040da34)) {
    FUN_00405748(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0040da38) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_0040576f(param_1,param_2,param_3);
  }
  return;
}


/* KAMENU.EXE 00405748 FUN_00405748 | reconstructed */

void __cdecl FUN_00405748(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  DAT_0040da30 = 1;
  FUN_004054cb(param_1,param_2,param_3,param_4);
  DAT_0040da30 = 0;
  return;
}


/* KAMENU.EXE 0040576f FUN_0040576f | reconstructed */

void __cdecl FUN_0040576f(undefined4 param_1,char *param_2,size_t param_3)

{
  DAT_0040da30 = 1;
  FUN_004055cf(param_1,param_2,param_3);
  DAT_0040da30 = 0;
  return;
}


/* KAMENU.EXE 00405792 __cfltcvt | reconstructed */

/* Library Function - Single Match
    __cfltcvt
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  char *pcVar1;
  undefined1 *puVar2;
  
  if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45)) {
    puVar2 = FUN_004054cb(arg,buffer,format,precision);
  }
  else {
    if (sizeInBytes == 0x66) {
      pcVar1 = FUN_004055cf(arg,buffer,format);
      return (errno_t)pcVar1;
    }
    puVar2 = (undefined1 *)FUN_004056ad(arg,buffer,format,precision);
  }
  return (errno_t)puVar2;
}


/* KAMENU.EXE 004057e3 FUN_004057e3 | reconstructed */

void __cdecl FUN_004057e3(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_00406ea0((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


/* KAMENU.EXE 00405808 FUN_00405808 | reconstructed */

uint __thiscall FUN_00405808(void *this,int param_1,uint param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 + 1U < 0x101) {
    param_1._2_2_ = *(ushort *)(PTR_DAT_0040c9f0 + param_1 * 2);
  }
  else {
    if ((PTR_DAT_0040c9f0[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;
      iVar2 = 1;
    }
    else {
      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;
      iVar2 = 2;
    }
    BVar1 = FUN_004089a1(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
  }
  return param_1._2_2_ & param_2;
}


/* KAMENU.EXE 00405880 FUN_00405880 | reconstructed */

longlong FUN_00405880(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}


/* KAMENU.EXE 004058b4 FUN_004058b4 | reconstructed */

undefined * __thiscall FUN_004058b4(void *this,byte *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort local_1c [6];
  uint local_10;
  undefined4 uStack_c;
  int local_8;
  
  uVar3 = 0;
  uVar1 = FUN_00408aea(this,local_1c,&local_8,param_1,0,0,0,0);
  if ((uVar1 & 4) == 0) {
    iVar2 = FUN_0040861c(local_1c,&local_10);
    if (((uVar1 & 2) != 0) || (iVar2 == 1)) {
      uVar3 = 0x80;
    }
    if (((uVar1 & 1) != 0) || (iVar2 == 2)) {
      uVar3 = uVar3 | 0x100;
    }
  }
  else {
    uVar3 = 0x200;
    local_10 = 0;
    uStack_c = 0;
  }
  *(uint *)PTR_DAT_0040cc10 = uVar3;
  *(int *)(PTR_DAT_0040cc10 + 4) = local_8 - (int)param_1;
  *(ulonglong *)(PTR_DAT_0040cc10 + 0x10) = CONCAT44(uStack_c,local_10);
  return PTR_DAT_0040cc10;
}


/* KAMENU.EXE 00405950 _strlen | reconstructed */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_00405970;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_004059a3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_00405970:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_004059a3;
}


/* KAMENU.EXE 004059cb FUN_004059cb | reconstructed */

uint __cdecl FUN_004059cb(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  byte bVar5;
  undefined3 extraout_var;
  undefined *puVar6;
  int *piVar7;
  
  piVar4 = param_2;
  uVar1 = param_2[3];
  uVar2 = param_2[4];
  if (((uVar1 & 0x82) == 0) || ((uVar1 & 0x40) != 0)) {
LAB_00405ad4:
    param_2[3] = uVar1 | 0x20;
  }
  else {
    if ((uVar1 & 1) != 0) {
      param_2[1] = 0;
      if ((uVar1 & 0x10) == 0) goto LAB_00405ad4;
      *param_2 = param_2[2];
      param_2[3] = uVar1 & 0xfffffffe;
    }
    uVar1 = param_2[3];
    param_2[1] = 0;
    param_2 = (int *)0x0;
    piVar4[3] = uVar1 & 0xffffffef | 2;
    if (((uVar1 & 0x10c) == 0) &&
       (((piVar4 != (int *)&DAT_0040cdb0 && (piVar4 != (int *)&DAT_0040cdd0)) ||
        (bVar5 = FUN_00409246(uVar2), CONCAT31(extraout_var,bVar5) == 0)))) {
      FUN_00409202(piVar4);
    }
    if ((*(ushort *)(piVar4 + 3) & 0x108) == 0) {
      piVar7 = (int *)0x1;
      param_2 = (int *)FUN_00409055(uVar2,(char *)&param_1,1);
    }
    else {
      pcVar3 = (char *)piVar4[2];
      piVar7 = (int *)(*piVar4 - (int)pcVar3);
      *piVar4 = (int)(pcVar3 + 1);
      piVar4[1] = piVar4[6] + -1;
      if ((int)piVar7 < 1) {
        if (uVar2 == 0xffffffff) {
          puVar6 = &DAT_0040ccb0;
        }
        else {
          puVar6 = (undefined *)((&DAT_0040ee60)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar6[4] & 0x20) != 0) {
          FUN_00408fbb(uVar2,0,2);
        }
      }
      else {
        param_2 = (int *)FUN_00409055(uVar2,pcVar3,(uint)piVar7);
      }
      *(undefined1 *)piVar4[2] = (undefined1)param_1;
    }
    if (param_2 == piVar7) {
      return param_1 & 0xff;
    }
    piVar4[3] = piVar4[3] | 0x20;
  }
  return 0xffffffff;
}


/* KAMENU.EXE 00405ae0 FUN_00405ae0 | reconstructed */

int __cdecl FUN_00405ae0(int *param_1,byte *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  undefined4 uVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined1 local_24c [511];
  undefined1 local_4d;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  CHAR local_3c [4];
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  char local_1a;
  char local_19;
  int local_18;
  int local_14;
  undefined1 *local_10;
  WCHAR *local_c;
  uint local_8;
  
  local_34 = 0;
  bVar9 = *param_2;
  local_10 = (undefined1 *)0x0;
  local_18 = 0;
  pbVar1 = param_2;
  do {
    if ((bVar9 == 0) || (param_2 = pbVar1 + 1, local_18 < 0)) {
      return local_18;
    }
    if (((char)bVar9 < ' ') || ('x' < (char)bVar9)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (byte)"GAIsProcessorFeaturePresent"[(char)bVar9 + 0x12] & 0xf;
    }
    local_34 = (int)(char)(&DAT_0040b248)[uVar2 * 8 + local_34] >> 4;
    switch(local_34) {
    case 0:
switchD_00405b4e_caseD_0:
      local_28 = 0;
      if ((PTR_DAT_0040c9f0[(uint)bVar9 * 2 + 1] & 0x80) != 0) {
        FUN_00406221((int)(char)bVar9,param_1,&local_18);
        bVar9 = *param_2;
        param_2 = pbVar1 + 2;
      }
      FUN_00406221((int)(char)bVar9,param_1,&local_18);
      break;
    case 1:
      local_14 = -1;
      local_38 = 0;
      local_2c = 0;
      local_24 = 0;
      local_20 = 0;
      local_8 = 0;
      local_28 = 0;
      break;
    case 2:
      if (bVar9 == 0x20) {
        local_8 = local_8 | 2;
      }
      else if (bVar9 == 0x23) {
        local_8 = local_8 | 0x80;
      }
      else if (bVar9 == 0x2b) {
        local_8 = local_8 | 1;
      }
      else if (bVar9 == 0x2d) {
        local_8 = local_8 | 4;
      }
      else if (bVar9 == 0x30) {
        local_8 = local_8 | 8;
      }
      break;
    case 3:
      if (bVar9 == 0x2a) {
        local_24 = FUN_004062bf((int *)&param_3);
        if (local_24 < 0) {
          local_8 = local_8 | 4;
          local_24 = -local_24;
        }
      }
      else {
        local_24 = (char)bVar9 + -0x30 + local_24 * 10;
      }
      break;
    case 4:
      local_14 = 0;
      break;
    case 5:
      if (bVar9 == 0x2a) {
        local_14 = FUN_004062bf((int *)&param_3);
        if (local_14 < 0) {
          local_14 = -1;
        }
      }
      else {
        local_14 = (char)bVar9 + -0x30 + local_14 * 10;
      }
      break;
    case 6:
      if (bVar9 == 0x49) {
        if ((*param_2 != 0x36) || (pbVar1[2] != 0x34)) {
          local_34 = 0;
          goto switchD_00405b4e_caseD_0;
        }
        param_2 = pbVar1 + 3;
        local_8 = local_8 | 0x8000;
      }
      else if (bVar9 == 0x68) {
        local_8 = local_8 | 0x20;
      }
      else if (bVar9 == 0x6c) {
        local_8 = local_8 | 0x10;
      }
      else if (bVar9 == 0x77) {
        local_8 = local_8 | 0x800;
      }
      break;
    case 7:
      pWVar4 = local_c;
      if ((char)bVar9 < 'h') {
        if ((char)bVar9 < 'e') {
          if ((char)bVar9 < 'Y') {
            if (bVar9 == 0x58) {
LAB_00405f5f:
              local_30 = 7;
LAB_00405f66:
              local_10 = (undefined1 *)0x10;
              if ((local_8 & 0x80) != 0) {
                local_1a = '0';
                local_19 = (char)local_30 + 'Q';
                local_20 = 2;
              }
              goto LAB_00405fd0;
            }
            if (bVar9 != 0x43) {
              if ((bVar9 != 0x45) && (bVar9 != 0x47)) {
                if (bVar9 == 0x53) {
                  if ((local_8 & 0x830) == 0) {
                    local_8 = local_8 | 0x800;
                  }
                  goto LAB_00405d0d;
                }
                goto LAB_004060ea;
              }
              local_38 = 1;
              bVar9 = bVar9 + 0x20;
              goto LAB_00405d6e;
            }
            if ((local_8 & 0x830) == 0) {
              local_8 = local_8 | 0x800;
            }
LAB_00405d9b:
            if ((local_8 & 0x810) == 0) {
              uVar5 = FUN_004062bf((int *)&param_3);
              local_24c[0] = (char)uVar5;
              local_10 = (undefined1 *)0x1;
            }
            else {
              uVar5 = FUN_004062dc((int *)&param_3);
              local_10 = (undefined1 *)FUN_00409325(local_24c,(WCHAR)uVar5);
              if ((int)local_10 < 0) {
                local_2c = 1;
              }
            }
            pWVar4 = (WCHAR *)local_24c;
          }
          else if (bVar9 == 0x5a) {
            psVar6 = (short *)FUN_004062bf((int *)&param_3);
            if ((psVar6 == (short *)0x0) ||
               (pWVar4 = *(WCHAR **)(psVar6 + 2), pWVar4 == (WCHAR *)0x0)) {
              local_c = (WCHAR *)PTR_DAT_0040cc20;
              pWVar4 = (WCHAR *)PTR_DAT_0040cc20;
              goto LAB_00405ee0;
            }
            if ((local_8 & 0x800) == 0) {
              local_28 = 0;
              local_10 = (undefined1 *)(int)*psVar6;
            }
            else {
              local_28 = 1;
              local_10 = (undefined1 *)((uint)(int)*psVar6 >> 1);
            }
          }
          else {
            if (bVar9 == 99) goto LAB_00405d9b;
            if (bVar9 == 100) goto LAB_00405fc5;
          }
        }
        else {
LAB_00405d6e:
          local_8 = local_8 | 0x40;
          pWVar4 = (WCHAR *)local_24c;
          if (local_14 < 0) {
            local_14 = 6;
          }
          else if ((local_14 == 0) && (bVar9 == 0x67)) {
            local_14 = 1;
          }
          local_4c = *param_3;
          local_48 = param_3[1];
          param_3 = param_3 + 2;
          local_c = pWVar4;
          (*(code *)PTR_FUN_0040c9d8)(&local_4c,local_24c,(int)(char)bVar9,local_14,local_38);
          uVar2 = local_8 & 0x80;
          if ((uVar2 != 0) && (local_14 == 0)) {
            (*(code *)PTR_FUN_0040c9e4)(local_24c);
          }
          if ((bVar9 == 0x67) && (uVar2 == 0)) {
            (*(code *)PTR_FUN_0040c9dc)(local_24c);
          }
          if (local_24c[0] == '-') {
            local_8 = local_8 | 0x100;
            pWVar4 = (WCHAR *)(local_24c + 1);
            local_c = pWVar4;
          }
LAB_00405ee0:
          local_10 = (undefined1 *)_strlen((char *)pWVar4);
          pWVar4 = local_c;
        }
      }
      else {
        if (bVar9 == 0x69) {
LAB_00405fc5:
          local_8 = local_8 | 0x40;
        }
        else {
          if (bVar9 == 0x6e) {
            piVar7 = (int *)FUN_004062bf((int *)&param_3);
            if ((local_8 & 0x20) == 0) {
              *piVar7 = local_18;
            }
            else {
              *(undefined2 *)piVar7 = (undefined2)local_18;
            }
            local_2c = 1;
            break;
          }
          if (bVar9 == 0x6f) {
            local_10 = (undefined1 *)0x8;
            if ((local_8 & 0x80) != 0) {
              local_8 = local_8 | 0x200;
            }
            goto LAB_00405fd0;
          }
          if (bVar9 == 0x70) {
            local_14 = 8;
            goto LAB_00405f5f;
          }
          if (bVar9 == 0x73) {
LAB_00405d0d:
            iVar10 = local_14;
            if (local_14 == -1) {
              iVar10 = 0x7fffffff;
            }
            pWVar3 = (WCHAR *)FUN_004062bf((int *)&param_3);
            if ((local_8 & 0x810) == 0) {
              pWVar4 = pWVar3;
              if (pWVar3 == (WCHAR *)0x0) {
                pWVar3 = (WCHAR *)PTR_DAT_0040cc20;
                pWVar4 = (WCHAR *)PTR_DAT_0040cc20;
              }
              for (; (iVar10 != 0 && ((char)*pWVar3 != '\0')); pWVar3 = (WCHAR *)((int)pWVar3 + 1))
              {
                iVar10 = iVar10 + -1;
              }
              local_10 = (undefined1 *)((int)pWVar3 - (int)pWVar4);
            }
            else {
              if (pWVar3 == (WCHAR *)0x0) {
                pWVar3 = (WCHAR *)PTR_DAT_0040cc24;
              }
              local_28 = 1;
              for (pWVar4 = pWVar3; (iVar10 != 0 && (*pWVar4 != L'\0')); pWVar4 = pWVar4 + 1) {
                iVar10 = iVar10 + -1;
              }
              local_10 = (undefined1 *)((int)pWVar4 - (int)pWVar3 >> 1);
              pWVar4 = pWVar3;
            }
            goto LAB_004060ea;
          }
          if (bVar9 != 0x75) {
            if (bVar9 != 0x78) goto LAB_004060ea;
            local_30 = 0x27;
            goto LAB_00405f66;
          }
        }
        local_10 = (undefined1 *)0xa;
LAB_00405fd0:
        if ((local_8 & 0x8000) == 0) {
          if ((local_8 & 0x20) == 0) {
            if ((local_8 & 0x40) == 0) {
              uVar2 = FUN_004062bf((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
              goto LAB_00406023;
            }
            uVar2 = FUN_004062bf((int *)&param_3);
          }
          else if ((local_8 & 0x40) == 0) {
            uVar2 = FUN_004062bf((int *)&param_3);
            uVar2 = uVar2 & 0xffff;
          }
          else {
            uVar5 = FUN_004062bf((int *)&param_3);
            uVar2 = (uint)(short)uVar5;
          }
          uVar13 = (ulonglong)(int)uVar2;
        }
        else {
          uVar13 = FUN_004062cc((int *)&param_3);
        }
LAB_00406023:
        iVar10 = (int)(uVar13 >> 0x20);
        if ((((local_8 & 0x40) != 0) && (iVar10 == 0 || (longlong)uVar13 < 0)) &&
           ((longlong)uVar13 < 0)) {
          local_8 = local_8 | 0x100;
          uVar13 = CONCAT44(-(iVar10 + (uint)((int)uVar13 != 0)),-(int)uVar13);
        }
        uVar2 = (uint)(uVar13 >> 0x20);
        uVar15 = uVar13 & 0xffffffff;
        if ((local_8 & 0x8000) == 0) {
          uVar2 = 0;
        }
        if (local_14 < 0) {
          local_14 = 1;
        }
        else {
          local_8 = local_8 & 0xfffffff7;
        }
        if ((int)uVar13 == 0 && uVar2 == 0) {
          local_20 = 0;
        }
        local_c = (WCHAR *)&local_4d;
        while( true ) {
          uVar11 = (uint)uVar15;
          iVar10 = local_14 + -1;
          if ((local_14 < 1) && (uVar11 == 0 && uVar2 == 0)) break;
          local_40 = (int)local_10 >> 0x1f;
          local_44 = (uint)local_10;
          local_14 = iVar10;
          uVar14 = __aullrem(uVar11,uVar2,(uint)local_10,local_40);
          iVar10 = (int)uVar14 + 0x30;
          uVar15 = __aulldiv(uVar11,uVar2,local_44,local_40);
          uVar2 = (uint)(uVar15 >> 0x20);
          if (0x39 < iVar10) {
            iVar10 = iVar10 + local_30;
          }
          pWVar4 = (WCHAR *)((int)local_c + -1);
          *(char *)local_c = (char)iVar10;
          local_c = pWVar4;
        }
        iVar8 = -(int)local_c;
        local_10 = &local_4d + iVar8;
        pWVar4 = (WCHAR *)((int)local_c + 1);
        local_14 = iVar10;
        if (((local_8 & 0x200) != 0) &&
           ((*(char *)pWVar4 != '0' || (local_10 == (undefined1 *)0x0)))) {
          *(char *)local_c = '0';
          local_10 = (undefined1 *)((int)&local_4c + iVar8);
          pWVar4 = local_c;
        }
      }
LAB_004060ea:
      local_c = pWVar4;
      uVar2 = local_8;
      if (local_2c == 0) {
        if ((local_8 & 0x40) != 0) {
          if ((local_8 & 0x100) == 0) {
            if ((local_8 & 1) == 0) {
              if ((local_8 & 2) == 0) goto LAB_00406122;
              local_1a = ' ';
            }
            else {
              local_1a = '+';
            }
          }
          else {
            local_1a = '-';
          }
          local_20 = 1;
        }
LAB_00406122:
        iVar10 = (local_24 - local_20) - (int)local_10;
        if ((local_8 & 0xc) == 0) {
          FUN_00406256(0x20,iVar10,param_1,&local_18);
        }
        FUN_00406287(&local_1a,local_20,param_1,&local_18);
        if (((uVar2 & 8) != 0) && ((uVar2 & 4) == 0)) {
          FUN_00406256(0x30,iVar10,param_1,&local_18);
        }
        if ((local_28 == 0) || (puVar12 = local_10, pWVar4 = local_c, (int)local_10 < 1)) {
          FUN_00406287((char *)local_c,(int)local_10,param_1,&local_18);
        }
        else {
          do {
            puVar12 = puVar12 + -1;
            iVar8 = FUN_00409325(local_3c,*pWVar4);
            if (iVar8 < 1) break;
            FUN_00406287(local_3c,iVar8,param_1,&local_18);
            pWVar4 = pWVar4 + 1;
          } while (puVar12 != (undefined1 *)0x0);
        }
        if ((local_8 & 4) != 0) {
          FUN_00406256(0x20,iVar10,param_1,&local_18);
        }
      }
    }
    bVar9 = *param_2;
    pbVar1 = param_2;
  } while( true );
}


/* KAMENU.EXE 00406221 FUN_00406221 | reconstructed */

void __cdecl FUN_00406221(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_004059cb(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    *param_2 = *param_2 + 1;
    uVar2 = param_1 & 0xff;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}


/* KAMENU.EXE 00406256 FUN_00406256 | reconstructed */

void __cdecl FUN_00406256(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00406221(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


/* KAMENU.EXE 00406287 FUN_00406287 | reconstructed */

void __cdecl FUN_00406287(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00406221((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


/* KAMENU.EXE 004062bf FUN_004062bf | reconstructed */

undefined4 __cdecl FUN_004062bf(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}


/* KAMENU.EXE 004062cc FUN_004062cc | reconstructed */

undefined8 __cdecl FUN_004062cc(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}


/* KAMENU.EXE 004062dc FUN_004062dc | reconstructed */

undefined4 __cdecl FUN_004062dc(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


/* KAMENU.EXE 004062ea FUN_004062ea | reconstructed */

LONG __cdecl FUN_004062ea(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_0040642b(param_1);
  uVar3 = DAT_0040da58;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_0040da58 = param_2;
      if (piVar4[1] == 8) {
        if (DAT_0040cca0 < DAT_0040cca4 + DAT_0040cca0) {
          iVar6 = (DAT_0040cca4 + DAT_0040cca0) - DAT_0040cca0;
          puVar7 = (undefined4 *)(DAT_0040cca0 * 0xc + 0x40cc30);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_0040ccac;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_0040ccac = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_0040ccac = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_0040ccac = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_0040ccac = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_0040ccac = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_0040ccac = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_0040ccac = 0x8a;
        }
        (*pcVar1)(8,DAT_0040ccac);
        DAT_0040ccac = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_0040da58 = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}


/* KAMENU.EXE 0040642b FUN_0040642b | reconstructed */

int * __cdecl FUN_0040642b(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0040cc28;
  if (DAT_0040cc28 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0040cc28 + DAT_0040cca8 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0040cc28 + DAT_0040cca8 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* KAMENU.EXE 0040646e FUN_0040646e | reconstructed */

byte * FUN_0040646e(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0040ef6c == 0) {
    FUN_0040987b();
  }
  bVar1 = *DAT_0040ef64;
  pbVar4 = DAT_0040ef64;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00409475(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_004064ab;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_004064ab:
  }
  return pbVar4;
}


/* KAMENU.EXE 004064c6 FUN_004064c6 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004064c6(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_0040ef6c == 0) {
    FUN_0040987b();
  }
  iVar5 = 0;
  for (puVar6 = DAT_0040da10; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_0040d9e4 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_0040da10;
  puVar6 = DAT_0040da10;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_004086b0((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_004051dc(DAT_0040da10);
  DAT_0040da10 = (uint *)0x0;
  *puVar3 = 0;
  _DAT_0040ef68 = 1;
  return;
}


/* KAMENU.EXE 0040657f FUN_0040657f | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040657f(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0040ef6c == 0) {
    FUN_0040987b();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040da5c,0x104);
  _DAT_0040d9f4 = &DAT_0040da5c;
  pbVar2 = &DAT_0040da5c;
  if (*DAT_0040ef64 != 0) {
    pbVar2 = DAT_0040ef64;
  }
  FUN_00406618(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00406618(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0040d9dc = puVar1;
  _DAT_0040d9d8 = local_8 + -1;
  return;
}


/* KAMENU.EXE 00406618 FUN_00406618 | reconstructed */

void __cdecl FUN_00406618(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while( true ) {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      if (((*(byte *)((int)&DAT_0040dd20 + bVar1 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
        pbVar4 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      param_1 = pbVar4;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = param_1 + 2;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_0040dd20 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_004066c3;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_004066c3:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar2 = false;
  puVar7 = param_2;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_3;
      puVar7 = puVar7 + 1;
      param_2 = puVar7;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar3 = true;
      uVar6 = 0;
      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar4 == 0x22) {
        pbVar5 = pbVar4;
        if ((uVar6 & 1) == 0) {
          if ((!bVar2) || (pbVar5 = pbVar4 + 1, pbVar4[1] != 0x22)) {
            bVar3 = false;
            pbVar5 = pbVar4;
          }
          bVar2 = !bVar2;
          puVar7 = param_2;
        }
        uVar6 = uVar6 >> 1;
        pbVar4 = pbVar5;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_0040dd20 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_0040dd20 + bVar1 + 1) & 4) != 0) {
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar4 = pbVar4 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}


/* KAMENU.EXE 004067cc FUN_004067cc | reconstructed */

LPSTR FUN_004067cc(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int iVar5;
  size_t _Size;
  LPSTR pCVar6;
  char *pcVar7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR local_8;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (DAT_0040db60 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_0040db60 = 1;
LAB_00406823:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      local_8 = (LPSTR)0x0;
      if (((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) &&
         (iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0),
         local_8 = pCVar6, iVar5 == 0)) {
        FUN_004051dc(pCVar6);
        local_8 = (LPSTR)0x0;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_0040db60 = 2;
  }
  else {
    if (DAT_0040db60 == 1) goto LAB_00406823;
    if (DAT_0040db60 != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  cVar1 = *pCVar9;
  pcVar7 = pCVar9;
  while (cVar1 != '\0') {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    pcVar7 = pcVar8 + 2;
    cVar1 = *pcVar7;
  }
  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    FUN_00407d50((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}


/* KAMENU.EXE 004068fe FUN_004068fe | reconstructed */

void FUN_004068fe(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  HANDLE hFile;
  byte *pbVar5;
  int iVar6;
  UINT *pUVar7;
  UINT UVar8;
  UINT UVar9;
  uint uVar10;
  _STARTUPINFOA local_44;
  
  puVar2 = _malloc(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_0040ef60 = 0x20;
  DAT_0040ee60 = puVar2;
  for (; puVar2 < DAT_0040ee60 + 0x40; puVar2 = puVar2 + 2) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0xffffffff;
    *(undefined1 *)((int)puVar2 + 5) = 10;
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_44.lpReserved2;
    pUVar7 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)(UVar8 + (int)pUVar7);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    UVar9 = UVar8;
    if ((int)DAT_0040ef60 < (int)UVar8) {
      puVar2 = &DAT_0040ee64;
      do {
        puVar3 = _malloc(0x100);
        UVar9 = DAT_0040ef60;
        if (puVar3 == (undefined4 *)0x0) break;
        DAT_0040ef60 = DAT_0040ef60 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
        UVar9 = UVar8;
      } while ((int)DAT_0040ef60 < (int)UVar8);
    }
    uVar10 = 0;
    if (0 < (int)UVar9) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_0040ee60)[(int)uVar10 >> 5] + (uVar10 & 0x1f) * 8);
          *puVar2 = *(undefined4 *)pbVar5;
          *(byte *)(puVar2 + 1) = (byte)*pUVar7;
        }
        uVar10 = uVar10 + 1;
        pUVar7 = (UINT *)((int)pUVar7 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar10 < (int)UVar9);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_0040ee60 + iVar6 * 2;
    if (DAT_0040ee60[iVar6 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *puVar2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 8;
          }
          goto LAB_00406a8f;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_00406a8f:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_0040ef60);
      return;
    }
  } while( true );
}


/* KAMENU.EXE 00406aa9 FUN_00406aa9 | reconstructed */

undefined4 __cdecl FUN_00406aa9(int param_1)

{
  int iVar1;
  
  DAT_0040ee5c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0040ee5c != (HANDLE)0x0) {
    iVar1 = FUN_00407207();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0040ee5c);
  }
  return 0;
}


/* KAMENU.EXE 00406af0 FUN_00406af0 | reconstructed */

undefined4 FUN_00406af0(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_004041ca();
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


/* KAMENU.EXE 00406bad FUN_00406bad | reconstructed */

void FUN_00406bad(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}


/* KAMENU.EXE 00406bc8 FUN_00406bc8 | reconstructed */

void FUN_00406bc8(void)

{
  if ((DAT_0040da18 == 1) || ((DAT_0040da18 == 0 && (DAT_0040c9c8 == 1)))) {
    FUN_00406c01(0xfc);
    if (DAT_0040db64 != (code *)0x0) {
      (*DAT_0040db64)();
    }
    FUN_00406c01(0xff);
  }
  return;
}


/* KAMENU.EXE 00406c01 FUN_00406c01 | reconstructed */

void __cdecl FUN_00406c01(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_0040ccc0;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x40cd50);
  if (param_1 == (&DAT_0040ccc0)[iVar5 * 2]) {
    if ((DAT_0040da18 == 1) || ((DAT_0040da18 == 0 && (DAT_0040c9c8 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x40ccc4);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_004086b0(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_004086b0(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_004086c0(local_a4,_Dest);
      FUN_004086c0(local_a4,(uint *)&DAT_0040b570);
      FUN_004086c0(local_a4,*(uint **)(iVar5 * 8 + 0x40ccc4));
      auStackY_1e3._3_4_ = 0x406d25;
      FUN_00409897(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}


/* KAMENU.EXE 00406d54 FUN_00406d54 | reconstructed */

int FUN_00406d54(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_004050bc();
    return iVar3;
  }
  if ((DAT_0040db68 != (FARPROC)0x0) &&
     (bVar2 = FUN_00406df0(DAT_0040db68), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_0040db68)(param_1);
    return iVar3;
  }
  return 0;
}


/* KAMENU.EXE 00406d9a FUN_00406d9a | reconstructed */

void FUN_00406d9a(void)

{
  DAT_0040db68 = SetUnhandledExceptionFilter(FUN_00406d54);
  return;
}


/* KAMENU.EXE 00406dab FUN_00406dab | reconstructed */

void FUN_00406dab(void)

{
  SetUnhandledExceptionFilter(DAT_0040db68);
  return;
}


/* KAMENU.EXE 00406db8 FUN_00406db8 | reconstructed */

bool __cdecl FUN_00406db8(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


/* KAMENU.EXE 00406dd4 FUN_00406dd4 | reconstructed */

bool __cdecl FUN_00406dd4(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


/* KAMENU.EXE 00406df0 FUN_00406df0 | reconstructed */

bool __cdecl FUN_00406df0(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


/* KAMENU.EXE 00406e10 _strcmp | reconstructed */

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_00406e54;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_00406e20;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_00406e54;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_00406e54;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_00406e20:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < (byte)_Str2[2];
    if (bVar4 != _Str2[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_00406e54:
  return (uint)bVar5 * -2 + 1;
}


/* KAMENU.EXE 00406ea0 FUN_00406ea0 | reconstructed */

undefined4 * __cdecl FUN_00406ea0(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00407057_caseD_2;
        case 3:
          goto switchD_00407057_caseD_3;
        }
        goto switchD_00407057_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00407057_caseD_0;
      case 1:
        goto switchD_00407057_caseD_1;
      case 2:
        goto switchD_00407057_caseD_2;
      case 3:
        goto switchD_00407057_caseD_3;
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
              goto switchD_00407057_caseD_2;
            case 3:
              goto switchD_00407057_caseD_3;
            }
            goto switchD_00407057_caseD_1;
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
              goto switchD_00407057_caseD_2;
            case 3:
              goto switchD_00407057_caseD_3;
            }
            goto switchD_00407057_caseD_1;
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
              goto switchD_00407057_caseD_2;
            case 3:
              goto switchD_00407057_caseD_3;
            }
            goto switchD_00407057_caseD_1;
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
switchD_00407057_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00407057_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00407057_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00407057_caseD_0:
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
        goto switchD_00406ed5_caseD_2;
      case 3:
        goto switchD_00406ed5_caseD_3;
      }
      goto switchD_00406ed5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00406ed5_caseD_0;
    case 1:
      goto switchD_00406ed5_caseD_1;
    case 2:
      goto switchD_00406ed5_caseD_2;
    case 3:
      goto switchD_00406ed5_caseD_3;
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
            goto switchD_00406ed5_caseD_2;
          case 3:
            goto switchD_00406ed5_caseD_3;
          }
          goto switchD_00406ed5_caseD_1;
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
            goto switchD_00406ed5_caseD_2;
          case 3:
            goto switchD_00406ed5_caseD_3;
          }
          goto switchD_00406ed5_caseD_1;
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
            goto switchD_00406ed5_caseD_2;
          case 3:
            goto switchD_00406ed5_caseD_3;
          }
          goto switchD_00406ed5_caseD_1;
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
switchD_00406ed5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00406ed5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00406ed5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00406ed5_caseD_0:
  return param_1;
}


/* KAMENU.EXE 004071d5 FUN_004071d5 | reconstructed */

void FUN_004071d5(void)

{
  FUN_00406c01(10);
  FUN_00409a1e(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


/* KAMENU.EXE 004071ec FUN_004071ec | reconstructed */

undefined4 __cdecl FUN_004071ec(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0040db70 != (code *)0x0) {
    iVar1 = (*DAT_0040db70)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* KAMENU.EXE 00407207 FUN_00407207 | reconstructed */

undefined4 FUN_00407207(void)

{
  DAT_0040ee58 = HeapAlloc(DAT_0040ee5c,0,0x140);
  if (DAT_0040ee58 == (LPVOID)0x0) {
    return 0;
  }
  DAT_0040ee50 = 0;
  DAT_0040ee54 = 0;
  DAT_0040ee4c = DAT_0040ee58;
  DAT_0040ee44 = 0x10;
  return 1;
}


/* KAMENU.EXE 00407245 FUN_00407245 | reconstructed */

uint __cdecl FUN_00407245(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0040ee58;
  while( true ) {
    if (DAT_0040ee58 + DAT_0040ee54 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


/* KAMENU.EXE 00407270 FUN_00407270 | reconstructed */

void __cdecl FUN_00407270(uint *param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_10;
  
  uVar5 = param_1[4];
  iVar6 = *(int *)(param_2 - 4);
  piVar9 = (int *)(param_2 - 4);
  uVar10 = param_2 - param_1[3] >> 0xf;
  uVar7 = *(uint *)(param_2 - 8);
  local_10 = iVar6 + -1;
  piVar3 = (int *)(uVar10 * 0x204 + 0x144 + uVar5);
  uVar12 = *(uint *)(local_10 + (int)piVar9);
  if ((uVar12 & 1) == 0) {
    param_2 = ((int)uVar12 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    if (*(int *)(iVar6 + 3 + (int)piVar9) == *(int *)(iVar6 + 7 + (int)piVar9)) {
      if (param_2 < 0x20) {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 7 + (int)piVar9) + 4) =
         *(undefined4 *)(iVar6 + 3 + (int)piVar9);
    local_10 = local_10 + uVar12;
    *(undefined4 *)(*(int *)(iVar6 + 3 + (int)piVar9) + 8) =
         *(undefined4 *)(iVar6 + 7 + (int)piVar9);
  }
  uVar12 = (local_10 >> 4) - 1;
  if (0x3f < uVar12) {
    uVar12 = 0x3f;
  }
  if ((uVar7 & 1) == 0) {
    piVar9 = (int *)((int)piVar9 - uVar7);
    param_2 = ((int)uVar7 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    local_10 = local_10 + uVar7;
    uVar12 = (local_10 >> 4) - 1;
    if (0x3f < uVar12) {
      uVar12 = 0x3f;
    }
    if (param_2 != uVar12) {
      if (piVar9[1] == piVar9[2]) {
        if (param_2 < 0x20) {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar11;
          }
        }
        else {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar11;
          }
        }
      }
      *(int *)(piVar9[2] + 4) = piVar9[1];
      *(int *)(piVar9[1] + 8) = piVar9[2];
    }
  }
  if (((uVar7 & 1) != 0) || (param_2 != uVar12)) {
    piVar9[1] = piVar3[uVar12 * 2 + 1];
    piVar9[2] = (int)(piVar3 + uVar12 * 2);
    (piVar3 + uVar12 * 2)[1] = (int)piVar9;
    *(int **)(piVar9[1] + 8) = piVar9;
    if (piVar9[1] == piVar9[2]) {
      cVar4 = *(char *)(uVar12 + 4 + uVar5);
      *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar12;
      if (uVar12 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
      }
    }
  }
  *piVar9 = local_10;
  *(int *)(local_10 + -4 + (int)piVar9) = local_10;
  *piVar3 = *piVar3 + -1;
  uVar5 = DAT_0040ee48;
  puVar2 = DAT_0040ee50;
  if ((*piVar3 == 0) && (uVar5 = uVar10, puVar2 = param_1, DAT_0040ee50 != (uint *)0x0)) {
    VirtualFree((LPVOID)(DAT_0040ee48 * 0x8000 + DAT_0040ee50[3]),0x8000,0x4000);
    DAT_0040ee50[2] = DAT_0040ee50[2] | 0x80000000U >> ((byte)DAT_0040ee48 & 0x1f);
    *(undefined4 *)(DAT_0040ee50[4] + 0xc4 + DAT_0040ee48 * 4) = 0;
    *(char *)(DAT_0040ee50[4] + 0x43) = *(char *)(DAT_0040ee50[4] + 0x43) + -1;
    if (*(char *)(DAT_0040ee50[4] + 0x43) == '\0') {
      DAT_0040ee50[1] = DAT_0040ee50[1] & 0xfffffffe;
    }
    puVar2 = param_1;
    if (DAT_0040ee50[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_0040ee50[3],0,0x8000);
      HeapFree(DAT_0040ee5c,0,(LPVOID)DAT_0040ee50[4]);
      FUN_00406ea0(DAT_0040ee50,DAT_0040ee50 + 5,
                   (DAT_0040ee54 * 0x14 - (int)DAT_0040ee50) + -0x14 + DAT_0040ee58);
      DAT_0040ee54 = DAT_0040ee54 + -1;
      if (DAT_0040ee50 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_0040ee4c = DAT_0040ee58;
      puVar2 = param_1;
    }
  }
  DAT_0040ee50 = puVar2;
  DAT_0040ee48 = uVar5;
  return;
}


/* KAMENU.EXE 0040759b FUN_0040759b | reconstructed */

int * __cdecl FUN_0040759b(uint *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar8 = DAT_0040ee58 + DAT_0040ee54 * 5;
  uVar6 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar7 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar5 = (byte)iVar7;
  param_1 = DAT_0040ee4c;
  if (iVar7 < 0x20) {
    local_10 = 0xffffffff >> (bVar5 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> (bVar5 - 0x20 & 0x1f);
    local_10 = 0;
  }
  for (; (param_1 < puVar8 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  puVar11 = DAT_0040ee58;
  if (param_1 == puVar8) {
    for (; (puVar11 < DAT_0040ee4c && ((puVar11[1] & local_c) == 0 && (*puVar11 & local_10) == 0));
        puVar11 = puVar11 + 5) {
    }
    param_1 = puVar11;
    if (puVar11 == DAT_0040ee4c) {
      for (; (puVar11 < puVar8 && (puVar11[2] == 0)); puVar11 = puVar11 + 5) {
      }
      puVar12 = DAT_0040ee58;
      param_1 = puVar11;
      if (puVar11 == puVar8) {
        for (; (puVar12 < DAT_0040ee4c && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
        }
        param_1 = puVar12;
        if ((puVar12 == DAT_0040ee4c) && (param_1 = FUN_004078a4(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar7 = FUN_00407955((int)param_1);
      *(int *)param_1[4] = iVar7;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar4 = (int *)param_1[4];
  local_8 = *piVar4;
  if ((local_8 == -1) ||
     ((piVar4[local_8 + 0x31] & local_c) == 0 && (piVar4[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    puVar8 = (uint *)(piVar4 + 0x11);
    if ((piVar4[0x31] & local_c) == 0 && (piVar4[0x11] & local_10) == 0) {
      do {
        puVar11 = puVar8 + 0x21;
        local_8 = local_8 + 1;
        puVar8 = puVar8 + 1;
      } while ((*puVar11 & local_c) == 0 && (local_10 & *puVar8) == 0);
    }
  }
  iVar7 = 0;
  piVar2 = piVar4 + local_8 * 0x81 + 0x51;
  local_10 = piVar4[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = piVar4[local_8 + 0x31] & local_c;
    iVar7 = 0x20;
  }
  for (; -1 < (int)local_10; local_10 = local_10 << 1) {
    iVar7 = iVar7 + 1;
  }
  piVar10 = (int *)piVar2[iVar7 * 2 + 1];
  iVar9 = *piVar10 - uVar6;
  iVar14 = (iVar9 >> 4) + -1;
  if (0x3f < iVar14) {
    iVar14 = 0x3f;
  }
  DAT_0040ee4c = param_1;
  if (iVar14 != iVar7) {
    if (piVar10[1] == piVar10[2]) {
      if (iVar7 < 0x20) {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 & 0x1f));
        piVar4[local_8 + 0x11] = uVar13 & piVar4[local_8 + 0x11];
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar13;
        }
      }
      else {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 - 0x20 & 0x1f));
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] & uVar13;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar13;
        }
      }
    }
    *(int *)(piVar10[2] + 4) = piVar10[1];
    *(int *)(piVar10[1] + 8) = piVar10[2];
    if (iVar9 == 0) goto LAB_00407861;
    piVar10[1] = piVar2[iVar14 * 2 + 1];
    piVar10[2] = (int)(piVar2 + iVar14 * 2);
    (piVar2 + iVar14 * 2)[1] = (int)piVar10;
    *(int **)(piVar10[1] + 8) = piVar10;
    if (piVar10[1] == piVar10[2]) {
      cVar3 = *(char *)(iVar14 + 4 + (int)piVar4);
      bVar5 = (byte)iVar14;
      if (iVar14 < 0x20) {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar5 & 0x1f);
        }
        piVar4[local_8 + 0x11] = piVar4[local_8 + 0x11] | 0x80000000U >> (bVar5 & 0x1f);
      }
      else {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
        }
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar9 != 0) {
    *piVar10 = iVar9;
    *(int *)(iVar9 + -4 + (int)piVar10) = iVar9;
  }
LAB_00407861:
  piVar10 = (int *)((int)piVar10 + iVar9);
  *piVar10 = uVar6 + 1;
  *(uint *)((int)piVar10 + (uVar6 - 4)) = uVar6 + 1;
  iVar7 = *piVar2;
  *piVar2 = iVar7 + 1;
  if (((iVar7 == 0) && (param_1 == DAT_0040ee50)) && (local_8 == DAT_0040ee48)) {
    DAT_0040ee50 = (uint *)0x0;
  }
  *piVar4 = local_8;
  return piVar10 + 1;
}


/* KAMENU.EXE 004078a4 FUN_004078a4 | reconstructed */

undefined4 * FUN_004078a4(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_0040ee54 == DAT_0040ee44) {
    pvVar2 = HeapReAlloc(DAT_0040ee5c,0,DAT_0040ee58,(DAT_0040ee44 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_0040ee44 = DAT_0040ee44 + 0x10;
    DAT_0040ee58 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0040ee58 + DAT_0040ee54 * 0x14);
  pvVar2 = HeapAlloc(DAT_0040ee5c,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_0040ee54 = DAT_0040ee54 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_0040ee5c,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


/* KAMENU.EXE 00407955 FUN_00407955 | reconstructed */

int __cdecl FUN_00407955(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *lpAddress;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar9 = 0;
  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {
    iVar9 = iVar9 + 1;
  }
  iVar8 = 0x3f;
  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
  iVar5 = iVar4;
  do {
    *(int *)(iVar5 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    iVar5 = iVar5 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    iVar9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      piVar7 = lpAddress + 4;
      do {
        piVar7[-2] = -1;
        piVar7[0x3fb] = -1;
        piVar7[-1] = 0xff0;
        *piVar7 = (int)(piVar7 + 0x3ff);
        piVar7[1] = (int)(piVar7 + -0x401);
        piVar7[0x3fa] = 0xff0;
        piVar1 = piVar7 + 0x3fc;
        piVar7 = piVar7 + 0x400;
      } while (piVar1 <= lpAddress + 0x1c00);
    }
    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVar4 + 0x1f8;
    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVar4 + 0x1f8;
    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;
    cVar2 = *(char *)(iVar3 + 0x43);
    *(char *)(iVar3 + 0x43) = cVar2 + '\x01';
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
  }
  return iVar9;
}


/* KAMENU.EXE 00407a50 FUN_00407a50 | reconstructed */

undefined4 __cdecl FUN_00407a50(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_c;
  
  uVar5 = param_1[4];
  uVar12 = param_3 + 0x17U & 0xfffffff0;
  uVar10 = param_2 - param_1[3] >> 0xf;
  iVar3 = uVar10 * 0x204 + 0x144 + uVar5;
  iVar6 = *(int *)(param_2 + -4);
  iVar9 = iVar6 + -1;
  uVar13 = *(uint *)(iVar6 + -5 + param_2);
  iVar6 = iVar6 + -5 + param_2;
  if (iVar9 < (int)uVar12) {
    if (((uVar13 & 1) != 0) || ((int)(uVar13 + iVar9) < (int)uVar12)) {
      return 0;
    }
    local_c = ((int)uVar13 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar7 = *puVar7 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar7 = *puVar7 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
    iVar6 = uVar13 + (iVar9 - uVar12);
    if (0 < iVar6) {
      uVar13 = (iVar6 >> 4) - 1;
      iVar9 = param_2 + -4 + uVar12;
      if (0x3f < uVar13) {
        uVar13 = 0x3f;
      }
      iVar3 = iVar3 + uVar13 * 8;
      *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar3 + 4);
      *(int *)(iVar9 + 8) = iVar3;
      *(int *)(iVar3 + 4) = iVar9;
      *(int *)(*(int *)(iVar9 + 4) + 8) = iVar9;
      if (*(int *)(iVar9 + 4) == *(int *)(iVar9 + 8)) {
        cVar4 = *(char *)(uVar13 + 4 + uVar5);
        *(char *)(uVar13 + 4 + uVar5) = cVar4 + '\x01';
        bVar8 = (byte)uVar13;
        if (uVar13 < 0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          bVar8 = bVar8 - 0x20;
        }
        *puVar7 = *puVar7 | 0x80000000U >> (bVar8 & 0x1f);
      }
      piVar2 = (int *)(param_2 + -4 + uVar12);
      *piVar2 = iVar6;
      *(int *)(iVar6 + -4 + (int)piVar2) = iVar6;
    }
    *(uint *)(param_2 + -4) = uVar12 + 1;
    *(uint *)(param_2 + -8 + uVar12) = uVar12 + 1;
  }
  else if ((int)uVar12 < iVar9) {
    param_3 = iVar9 - uVar12;
    *(uint *)(param_2 + -4) = uVar12 + 1;
    piVar2 = (int *)(param_2 + -4 + uVar12);
    uVar11 = (param_3 >> 4) - 1;
    piVar2[-1] = uVar12 + 1;
    if (0x3f < uVar11) {
      uVar11 = 0x3f;
    }
    if ((uVar13 & 1) == 0) {
      uVar12 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar12) {
        uVar12 = 0x3f;
      }
      if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
        if (uVar12 < 0x20) {
          pcVar1 = (char *)(uVar12 + 4 + uVar5);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar7 = *puVar7 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar12;
          }
        }
        else {
          pcVar1 = (char *)(uVar12 + 4 + uVar5);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar7 = *puVar7 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar12;
          }
        }
      }
      *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
      param_3 = param_3 + uVar13;
      uVar11 = (param_3 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
    }
    iVar6 = iVar3 + uVar11 * 8;
    piVar2[1] = *(int *)(iVar3 + 4 + uVar11 * 8);
    piVar2[2] = iVar6;
    *(int **)(iVar6 + 4) = piVar2;
    *(int **)(piVar2[1] + 8) = piVar2;
    if (piVar2[1] == piVar2[2]) {
      cVar4 = *(char *)(uVar11 + 4 + uVar5);
      *(char *)(uVar11 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar11;
      if (uVar11 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        bVar8 = bVar8 - 0x20;
      }
      *puVar7 = *puVar7 | 0x80000000U >> (bVar8 & 0x1f);
    }
    *piVar2 = param_3;
    *(int *)(param_3 + -4 + (int)piVar2) = param_3;
  }
  return 1;
}


/* KAMENU.EXE 00407d50 FUN_00407d50 | reconstructed */

undefined4 * __cdecl FUN_00407d50(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00407f07_caseD_2;
        case 3:
          goto switchD_00407f07_caseD_3;
        }
        goto switchD_00407f07_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00407f07_caseD_0;
      case 1:
        goto switchD_00407f07_caseD_1;
      case 2:
        goto switchD_00407f07_caseD_2;
      case 3:
        goto switchD_00407f07_caseD_3;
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
              goto switchD_00407f07_caseD_2;
            case 3:
              goto switchD_00407f07_caseD_3;
            }
            goto switchD_00407f07_caseD_1;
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
              goto switchD_00407f07_caseD_2;
            case 3:
              goto switchD_00407f07_caseD_3;
            }
            goto switchD_00407f07_caseD_1;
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
              goto switchD_00407f07_caseD_2;
            case 3:
              goto switchD_00407f07_caseD_3;
            }
            goto switchD_00407f07_caseD_1;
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
switchD_00407f07_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00407f07_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00407f07_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00407f07_caseD_0:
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
        goto switchD_00407d85_caseD_2;
      case 3:
        goto switchD_00407d85_caseD_3;
      }
      goto switchD_00407d85_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00407d85_caseD_0;
    case 1:
      goto switchD_00407d85_caseD_1;
    case 2:
      goto switchD_00407d85_caseD_2;
    case 3:
      goto switchD_00407d85_caseD_3;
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
            goto switchD_00407d85_caseD_2;
          case 3:
            goto switchD_00407d85_caseD_3;
          }
          goto switchD_00407d85_caseD_1;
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
            goto switchD_00407d85_caseD_2;
          case 3:
            goto switchD_00407d85_caseD_3;
          }
          goto switchD_00407d85_caseD_1;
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
            goto switchD_00407d85_caseD_2;
          case 3:
            goto switchD_00407d85_caseD_3;
          }
          goto switchD_00407d85_caseD_1;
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
switchD_00407d85_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00407d85_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00407d85_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00407d85_caseD_0:
  return param_1;
}


/* KAMENU.EXE 00408085 FUN_00408085 | reconstructed */

uint __thiscall FUN_00408085(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_004080d0(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_00408162(uVar1);
  return uVar1;
}


/* KAMENU.EXE 004080ba FUN_004080ba | reconstructed */

void __thiscall FUN_004080ba(void *this,uint param_1,uint param_2)

{
  FUN_00408085(this,param_1,param_2 & 0xfff7ffff);
  return;
}


/* KAMENU.EXE 004080d0 FUN_004080d0 | reconstructed */

uint __cdecl FUN_004080d0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 != 0) {
    if (uVar2 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
    else if (uVar2 == 0x800) {
      uVar1 = uVar1 | 0x200;
    }
    else if (uVar2 == 0xc00) {
      uVar1 = uVar1 | 0x300;
    }
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}


/* KAMENU.EXE 00408162 FUN_00408162 | reconstructed */

uint __cdecl FUN_00408162(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)((param_1 & 0x10) != 0);
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 & 0x80000) != 0) {
    uVar1 = uVar1 | 2;
  }
  uVar2 = param_1 & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x400;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x800;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0xc00;
    }
  }
  if ((param_1 & 0x30000) == 0) {
    uVar1 = uVar1 | 0x300;
  }
  else if ((param_1 & 0x30000) == 0x10000) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 0x40000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  return uVar1;
}


/* KAMENU.EXE 004081eb FUN_004081eb | reconstructed */

uint __thiscall FUN_004081eb(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_0040dbe0 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      uVar1 = param_1 + 0x20;
    }
  }
  else {
    iVar3 = 1;
    local_8 = this;
    if ((int)param_1 < 0x100) {
      if (DAT_0040cbfc < 2) {
        uVar2 = (byte)PTR_DAT_0040c9f0[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_00405808(this,param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    if ((PTR_DAT_0040c9f0[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
    }
    else {
      uVar2 = param_1 >> 0x10;
      param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
      param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
      iVar3 = 2;
    }
    iVar3 = FUN_00409b90(DAT_0040dbe0,0x100,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        uVar1 = (uint)local_8 & 0xff;
      }
      else {
        uVar1 = (uint)local_8 & 0xffff;
      }
    }
  }
  return uVar1;
}


/* KAMENU.EXE 004082b6 FUN_004082b6 | reconstructed */

undefined4 __cdecl FUN_004082b6(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + (param_2 / 0x20) * 4) & ~(-1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f)))
      != 0) {
    return 0;
  }
  iVar2 = param_2 / 0x20 + 1;
  if (iVar2 < 3) {
    piVar1 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar1 != 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}


/* KAMENU.EXE 004082ff FUN_004082ff | reconstructed */

void __cdecl FUN_004082ff(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  iVar1 = FUN_00409ddf(*puVar3,1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f),puVar3);
  iVar2 = param_2 / 0x20 + -1;
  if (-1 < iVar2) {
    puVar3 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_00409ddf(*puVar3,1,puVar3);
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
  }
  return;
}


/* KAMENU.EXE 00408355 FUN_00408355 | reconstructed */

undefined4 __cdecl FUN_00408355(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_8;
  
  local_8 = 0;
  puVar1 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  bVar3 = 0x1f - (char)(param_2 % 0x20);
  if (((*puVar1 & 1 << (bVar3 & 0x1f)) != 0) &&
     (iVar2 = FUN_004082b6(param_1,param_2 + 1), iVar2 == 0)) {
    local_8 = FUN_004082ff(param_1,param_2 + -1);
  }
  *puVar1 = *puVar1 & -1 << (bVar3 & 0x1f);
  iVar2 = param_2 / 0x20 + 1;
  if (iVar2 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar2 * 4);
    for (iVar4 = 3 - iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_8;
}


/* KAMENU.EXE 004083e1 FUN_004083e1 | reconstructed */

void __cdecl FUN_004083e1(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


/* KAMENU.EXE 004083fc FUN_004083fc | reconstructed */

void __cdecl FUN_004083fc(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* KAMENU.EXE 00408408 FUN_00408408 | reconstructed */

undefined4 __cdecl FUN_00408408(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}


/* KAMENU.EXE 00408423 FUN_00408423 | reconstructed */

void __cdecl FUN_00408423(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int local_8;
  
  local_8 = 3;
  iVar2 = (int)param_2 / 0x20;
  iVar5 = (int)param_2 % 0x20;
  param_2 = 0;
  bVar3 = (byte)iVar5;
  puVar6 = param_1;
  do {
    uVar1 = *puVar6;
    *puVar6 = uVar1 >> (bVar3 & 0x1f) | param_2;
    puVar6 = puVar6 + 1;
    param_2 = (uVar1 & ~(-1 << (bVar3 & 0x1f))) << (0x20 - bVar3 & 0x1f);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar5 = 2;
  iVar4 = 8;
  do {
    if (iVar5 < iVar2) {
      *(undefined4 *)(iVar4 + (int)param_1) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + (int)param_1) = *(undefined4 *)(iVar4 + iVar2 * -4 + (int)param_1);
    }
    iVar5 = iVar5 + -1;
    iVar4 = iVar4 + -4;
  } while (-1 < iVar4);
  return;
}


/* KAMENU.EXE 004084b0 FUN_004084b0 | reconstructed */

undefined4 __cdecl FUN_004084b0(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_1c [3];
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar1 = param_1[5];
  local_10 = *(uint *)(param_1 + 3);
  local_c = *(uint *)(param_1 + 1);
  uVar3 = uVar1 & 0x7fff;
  iVar4 = uVar3 - 0x3fff;
  local_8 = (uint)*param_1 << 0x10;
  if (iVar4 == -0x3fff) {
    iVar4 = 0;
    iVar2 = FUN_00408408((int *)&local_10);
    if (iVar2 != 0) {
LAB_004085dc:
      uVar5 = 0;
      goto LAB_004085de;
    }
    FUN_004083fc(&local_10);
  }
  else {
    FUN_004083e1((int)local_1c,&local_10);
    iVar2 = FUN_00408355((int)&local_10,param_3[2]);
    if (iVar2 != 0) {
      iVar4 = uVar3 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar4 < iVar2 - param_3[2]) {
      FUN_004083fc(&local_10);
    }
    else {
      if (iVar2 < iVar4) {
        if (*param_3 <= iVar4) {
          FUN_004083fc(&local_10);
          local_10 = local_10 | 0x80000000;
          FUN_00408423(&local_10,param_3[3]);
          iVar4 = param_3[5] + *param_3;
          uVar5 = 1;
          goto LAB_004085de;
        }
        local_10 = local_10 & 0x7fffffff;
        iVar4 = param_3[5] + iVar4;
        FUN_00408423(&local_10,param_3[3]);
        goto LAB_004085dc;
      }
      FUN_004083e1((int)&local_10,local_1c);
      FUN_00408423(&local_10,iVar2 - iVar4);
      FUN_00408355((int)&local_10,param_3[2]);
      FUN_00408423(&local_10,param_3[3] + 1);
    }
  }
  iVar4 = 0;
  uVar5 = 2;
LAB_004085de:
  local_10 = iVar4 << (0x1fU - (char)param_3[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_10;
  if (param_3[4] == 0x40) {
    param_2[1] = local_10;
    *param_2 = local_c;
  }
  else if (param_3[4] == 0x20) {
    *param_2 = local_10;
  }
  return uVar5;
}


/* KAMENU.EXE 0040861c FUN_0040861c | reconstructed */

void __cdecl FUN_0040861c(ushort *param_1,uint *param_2)

{
  FUN_004084b0(param_1,param_2,(int *)&DAT_0040cd60);
  return;
}


/* KAMENU.EXE 00408632 FUN_00408632 | reconstructed */

void __cdecl FUN_00408632(ushort *param_1,uint *param_2)

{
  FUN_004084b0(param_1,param_2,(int *)&DAT_0040cd78);
  return;
}


/* KAMENU.EXE 00408648 FUN_00408648 | reconstructed */

void __thiscall FUN_00408648(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_00408aea(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_0040861c(local_10,param_1);
  return;
}


/* KAMENU.EXE 00408675 FUN_00408675 | reconstructed */

void __thiscall FUN_00408675(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_00408aea(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_00408632(local_10,param_1);
  return;
}


/* KAMENU.EXE 004086b0 FUN_004086b0 | reconstructed */

uint * __cdecl FUN_004086b0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_00408798;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_00408798:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}


/* KAMENU.EXE 004086c0 FUN_004086c0 | reconstructed */

uint * __cdecl FUN_004086c0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_004086dc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0040870f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0040872b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_004086dc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0040872b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0040872b;
    }
  }
LAB_0040870f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0040872b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_00408798:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_00408798;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}


/* KAMENU.EXE 004087a0 FUN_004087a0 | reconstructed */

void __cdecl FUN_004087a0(char *param_1,int param_2,int param_3)

{
  char *_Str;
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  char cVar5;
  
  pcVar1 = param_1;
  pcVar4 = *(char **)(param_3 + 0xc);
  _Str = param_1 + 1;
  *param_1 = '0';
  pcVar2 = _Str;
  if (0 < param_2) {
    param_1 = (char *)param_2;
    param_2 = 0;
    do {
      cVar5 = *pcVar4;
      if (cVar5 == '\0') {
        cVar5 = '0';
      }
      else {
        pcVar4 = pcVar4 + 1;
      }
      *pcVar2 = cVar5;
      pcVar2 = pcVar2 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != (char *)0x0);
  }
  *pcVar2 = '\0';
  if ((-1 < param_2) && ('4' < *pcVar4)) {
    while (pcVar2 = pcVar2 + -1, *pcVar2 == '9') {
      *pcVar2 = '0';
    }
    *pcVar2 = *pcVar2 + '\x01';
  }
  if (*pcVar1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    sVar3 = _strlen(_Str);
    FUN_00406ea0((undefined4 *)pcVar1,(undefined4 *)_Str,sVar3 + 1);
  }
  return;
}


/* KAMENU.EXE 00408817 FUN_00408817 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00408817(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_0040887b(&local_10,(uint *)&stack0x00000004);
  _DAT_0040dba0 = FUN_00409f80(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0040db78);
  _DAT_0040db98 = (int)DAT_0040db7a;
  _DAT_0040db9c = (int)DAT_0040db78;
  _DAT_0040dba4 = &DAT_0040db7c;
  return &DAT_0040db98;
}


/* KAMENU.EXE 0040887b FUN_0040887b | reconstructed */

void __cdecl FUN_0040887b(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar3 = (uVar1 & 0x7ff0) >> 4;
  uVar2 = *param_2;
  local_8 = 0x80000000;
  if (uVar3 == 0) {
    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      return;
    }
    iVar4 = 0x3c01;
    local_8 = 0;
  }
  else if (uVar3 == 0x7ff) {
    iVar4 = 0x7fff;
  }
  else {
    iVar4 = uVar3 + 0x3c00;
  }
  local_8 = uVar2 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | local_8;
  param_1[1] = local_8;
  *param_1 = uVar2 << 0xb;
  while ((local_8 & 0x80000000) == 0) {
    local_8 = *param_1 >> 0x1f | local_8 * 2;
    *param_1 = *param_1 * 2;
    param_1[1] = local_8;
    iVar4 = iVar4 + 0xffff;
  }
  *(ushort *)(param_1 + 2) = uVar1 & 0x8000 | (ushort)iVar4;
  return;
}


/* KAMENU.EXE 00408940 _memset | reconstructed */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}


/* KAMENU.EXE 00408998 FUN_00408998 | reconstructed */

void FUN_00408998(void)

{
  __amsg_exit(2);
  return;
}


/* KAMENU.EXE 004089a1 FUN_004089a1 | reconstructed */

BOOL __cdecl
FUN_004089a1(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int iVar3;
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040b5b8;
  pcStack_10 = FUN_00406af0;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar3 = DAT_0040dba8;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (DAT_0040dba8 == 0) {
    ExceptionList = &local_14;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    iVar3 = 1;
    puVar1 = local_1c;
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar3 = 2;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  DAT_0040dba8 = iVar3;
  if (DAT_0040dba8 != 2) {
    if (DAT_0040dba8 == 1) {
      if (param_5 == 0) {
        param_5 = DAT_0040dbf0;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_00404550();
        local_1c = &stack0xffffffc8;
        _memset(&stack0xffffffc8,0,iVar3 * 2);
        local_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x38) &&
           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,(LPWSTR)&stack0xffffffc8,iVar3),
           iVar3 != 0)) {
          BVar2 = GetStringTypeW(param_1,(LPCWSTR)&stack0xffffffc8,iVar3,param_4);
          ExceptionList = local_14;
          return BVar2;
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = DAT_0040dbe0;
  }
  BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return BVar2;
}


/* KAMENU.EXE 00408a9a FUN_00408a9a | reconstructed */

undefined4 FUN_00408a9a(void)

{
  return 1;
}


/* KAMENU.EXE 00408a9e FUN_00408a9e | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00408aad) */
/* WARNING: Removing unreachable block (ram,0x00408ac6) */

undefined4 FUN_00408a9e(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}


/* KAMENU.EXE 00408aea FUN_00408aea | reconstructed */

undefined4 __thiscall
FUN_00408aea(void *this,ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,
            int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  char local_60 [23];
  char local_49;
  ushort local_44;
  undefined2 uStack_42;
  undefined2 uStack_40;
  byte *local_3e;
  ushort local_3a;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  byte *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  char *local_10;
  int local_c;
  uint local_8;
  
  local_10 = local_60;
  local_2c = 0;
  local_1c = 1;
  local_8 = 0;
  local_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_34 = 0;
  local_20 = (byte *)0x0;
  local_c = 0;
  local_18 = 0;
  pbVar8 = param_3;
  while( true ) {
    bVar6 = *pbVar8;
    this = (void *)CONCAT31((int3)((uint)this >> 8),bVar6);
    if ((((bVar6 != 0x20) && (bVar6 != 9)) && (bVar6 != 10)) && (bVar6 != 0xd)) break;
    pbVar8 = pbVar8 + 1;
  }
  iVar1 = 4;
  iVar9 = 0;
  iVar5 = local_14;
LAB_00408b41:
  local_14 = iVar5;
  pbVar7 = pbVar8;
  iVar5 = 1;
  bVar6 = *pbVar7;
  pbVar8 = pbVar7 + 1;
  iVar2 = local_14;
  switch(iVar9) {
  case 0:
    if (('0' < (char)bVar6) && ((char)bVar6 < ':')) {
LAB_00408b5e:
      local_14 = iVar2;
      iVar9 = 3;
      goto LAB_00408d83;
    }
    if (bVar6 == DAT_0040cc00) goto LAB_00408b6d;
    if (bVar6 == 0x2b) {
      local_2c = 0;
      iVar9 = 2;
      iVar5 = local_14;
    }
    else if (bVar6 == 0x2d) {
      local_2c = 0x8000;
      iVar9 = 2;
      iVar5 = local_14;
    }
    else {
      iVar9 = iVar5;
      iVar5 = local_14;
      if (bVar6 != 0x30) goto LAB_00408e5d;
    }
    goto LAB_00408b41;
  case 1:
    local_14 = 1;
    if (('0' < (char)bVar6) && (iVar2 = iVar5, (char)bVar6 < ':')) goto LAB_00408b5e;
    iVar9 = iVar1;
    if (bVar6 != DAT_0040cc00) {
      iVar9 = iVar5;
      if ((bVar6 == 0x2b) || (iVar9 = local_14, bVar6 == 0x2d)) goto LAB_00408bf2;
      iVar9 = iVar5;
      local_14 = iVar5;
      if (bVar6 != 0x30) goto LAB_00408bcb;
    }
    goto LAB_00408b41;
  case 2:
    if (('0' < (char)bVar6) && ((char)bVar6 < ':')) goto LAB_00408b5e;
    if (bVar6 == DAT_0040cc00) {
LAB_00408b6d:
      iVar9 = 5;
      iVar5 = local_14;
    }
    else {
      iVar9 = iVar5;
      pbVar7 = param_3;
      iVar5 = local_14;
      if (bVar6 != 0x30) goto LAB_00408e62;
    }
    goto LAB_00408b41;
  case 3:
    local_14 = iVar5;
    while( true ) {
      if (DAT_0040cbfc < 2) {
        uVar3 = (byte)PTR_DAT_0040c9f0[(uint)bVar6 * 2] & 4;
        this = PTR_DAT_0040c9f0;
      }
      else {
        pbVar7 = (byte *)0x4;
        uVar3 = FUN_00405808(this,(uint)bVar6,4);
        this = pbVar7;
      }
      if (uVar3 == 0) break;
      if (local_8 < 0x19) {
        local_8 = local_8 + 1;
        pcVar4 = local_10 + 1;
        *local_10 = bVar6 - 0x30;
        local_10 = pcVar4;
      }
      else {
        local_c = local_c + 1;
      }
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    }
    iVar9 = iVar1;
    iVar5 = local_14;
    if (bVar6 != DAT_0040cc00) goto LAB_00408cdf;
    goto LAB_00408b41;
  case 4:
    local_14 = 1;
    local_28 = 1;
    iVar9 = iVar5;
    if (local_8 == 0) {
      while (iVar5 = local_28, iVar9 = local_14, bVar6 == 0x30) {
        local_c = local_c + -1;
        bVar6 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
    }
    while( true ) {
      local_14 = iVar9;
      local_28 = iVar5;
      if (DAT_0040cbfc < 2) {
        uVar3 = (byte)PTR_DAT_0040c9f0[(uint)bVar6 * 2] & 4;
        this = PTR_DAT_0040c9f0;
      }
      else {
        pbVar7 = (byte *)0x4;
        uVar3 = FUN_00405808(this,(uint)bVar6,4);
        this = pbVar7;
      }
      if (uVar3 == 0) break;
      if (local_8 < 0x19) {
        local_8 = local_8 + 1;
        local_c = local_c + -1;
        pcVar4 = local_10 + 1;
        *local_10 = bVar6 - 0x30;
        local_10 = pcVar4;
      }
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      iVar5 = local_28;
      iVar9 = local_14;
    }
LAB_00408cdf:
    iVar9 = local_14;
    if ((bVar6 == 0x2b) || (bVar6 == 0x2d)) {
LAB_00408bf2:
      local_14 = iVar9;
      iVar9 = 0xb;
      pbVar8 = pbVar8 + -1;
      iVar5 = local_14;
    }
    else {
LAB_00408bcb:
      if (((char)bVar6 < 'D') ||
         (('E' < (char)bVar6 && (((char)bVar6 < 'd' || ('e' < (char)bVar6)))))) goto LAB_00408e5d;
      iVar9 = 6;
      iVar5 = local_14;
    }
    goto LAB_00408b41;
  case 5:
    local_28 = iVar5;
    if (DAT_0040cbfc < 2) {
      uVar3 = (byte)PTR_DAT_0040c9f0[(uint)bVar6 * 2] & 4;
      this = PTR_DAT_0040c9f0;
    }
    else {
      pbVar7 = (byte *)0x4;
      uVar3 = FUN_00405808(this,(uint)bVar6,4);
      this = pbVar7;
    }
    iVar9 = iVar1;
    pbVar7 = param_3;
    if (uVar3 != 0) goto LAB_00408d83;
    goto LAB_00408e62;
  case 6:
    pbVar7 = pbVar7 + -1;
    this = pbVar7;
    param_3 = pbVar7;
    if (((char)bVar6 < '1') || ('9' < (char)bVar6)) {
      if (bVar6 == 0x2b) goto LAB_00408db8;
      if (bVar6 == 0x2d) goto LAB_00408dac;
      if (bVar6 != 0x30) goto LAB_00408e62;
LAB_00408d51:
      iVar9 = 8;
      iVar5 = local_14;
      goto LAB_00408b41;
    }
    break;
  case 7:
    if (((char)bVar6 < '1') || ('9' < (char)bVar6)) {
      pbVar7 = param_3;
      if (bVar6 == 0x30) goto LAB_00408d51;
      goto LAB_00408e62;
    }
    break;
  case 8:
    local_24 = 1;
    while (bVar6 == 0x30) {
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    }
    if (((char)bVar6 < '1') || ('9' < (char)bVar6)) goto LAB_00408e5d;
    break;
  case 9:
    local_24 = 1;
    pbVar7 = (byte *)0x0;
    goto LAB_00408de3;
  default:
    goto switchD_00408b4d_caseD_a;
  case 0xb:
    if (param_7 != 0) {
      if (bVar6 == 0x2b) {
LAB_00408db8:
        iVar9 = 7;
        this = pbVar7;
        param_3 = pbVar7;
        iVar5 = local_14;
      }
      else {
        param_3 = pbVar7;
        if (bVar6 != 0x2d) goto LAB_00408e62;
LAB_00408dac:
        local_1c = -1;
        iVar9 = 7;
        this = pbVar7;
        param_3 = pbVar7;
        iVar5 = local_14;
      }
      goto LAB_00408b41;
    }
    iVar9 = 10;
    pbVar8 = pbVar7;
switchD_00408b4d_caseD_a:
    pbVar7 = pbVar8;
    iVar5 = local_14;
    if (iVar9 != 10) goto LAB_00408b41;
    goto LAB_00408e62;
  }
  iVar9 = 9;
LAB_00408d83:
  pbVar8 = pbVar8 + -1;
  iVar5 = local_14;
  goto LAB_00408b41;
LAB_00408de3:
  if (DAT_0040cbfc < 2) {
    uVar3 = (byte)PTR_DAT_0040c9f0[(uint)bVar6 * 2] & 4;
    this = PTR_DAT_0040c9f0;
  }
  else {
    pbVar10 = (byte *)0x4;
    uVar3 = FUN_00405808(this,(uint)bVar6,4);
    this = pbVar10;
  }
  if (uVar3 == 0) goto LAB_00408e2d;
  this = (void *)(int)(char)bVar6;
  pbVar7 = (byte *)((int)this + (int)pbVar7 * 10 + -0x30);
  if (0x1450 < (int)pbVar7) goto LAB_00408e25;
  bVar6 = *pbVar8;
  pbVar8 = pbVar8 + 1;
  goto LAB_00408de3;
LAB_00408e25:
  pbVar7 = (byte *)0x1451;
LAB_00408e2d:
  while( true ) {
    local_20 = pbVar7;
    if (DAT_0040cbfc < 2) {
      uVar3 = (byte)PTR_DAT_0040c9f0[(uint)bVar6 * 2] & 4;
      this = PTR_DAT_0040c9f0;
    }
    else {
      pbVar7 = (byte *)0x4;
      uVar3 = FUN_00405808(this,(uint)bVar6,4);
      this = pbVar7;
    }
    if (uVar3 == 0) break;
    bVar6 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar7 = local_20;
  }
LAB_00408e5d:
  pbVar7 = pbVar8 + -1;
LAB_00408e62:
  *param_2 = (int)pbVar7;
  if (local_14 == 0) {
    local_44 = 0;
    local_3a = 0;
    local_3e = (byte *)0x0;
    param_3 = (byte *)0x0;
    local_18 = 4;
    goto LAB_00408f70;
  }
  pcVar4 = local_10;
  if (0x18 < local_8) {
    if ('\x04' < local_49) {
      local_49 = local_49 + '\x01';
    }
    local_8 = 0x18;
    local_c = local_c + 1;
    pcVar4 = local_10 + -1;
  }
  if (local_8 == 0) {
    local_44 = 0;
    local_3a = 0;
    local_3e = (byte *)0x0;
    param_3 = (byte *)0x0;
  }
  else {
    while (pcVar4 = pcVar4 + -1, *pcVar4 == '\0') {
      local_8 = local_8 - 1;
      local_c = local_c + 1;
    }
    FUN_00409eb9(local_60,local_8,(uint *)&local_44);
    pbVar8 = local_20;
    if (local_1c < 0) {
      pbVar8 = (byte *)-(int)local_20;
    }
    pbVar8 = pbVar8 + local_c;
    if (local_24 == 0) {
      pbVar8 = pbVar8 + param_5;
    }
    if (local_28 == 0) {
      pbVar8 = pbVar8 + -param_6;
    }
    if ((int)pbVar8 < 0x1451) {
      if (-0x1451 < (int)pbVar8) {
        FUN_0040a433((int *)&local_44,(uint)pbVar8,param_4);
        param_3 = (byte *)CONCAT22(uStack_40,uStack_42);
        goto LAB_00408ef5;
      }
      local_34 = 1;
    }
    else {
      local_30 = 1;
    }
    local_3a = (ushort)param_3;
    local_3e = param_3;
    local_44 = local_3a;
  }
LAB_00408ef5:
  if (local_30 == 0) {
    if (local_34 != 0) {
      local_44 = 0;
      local_3a = 0;
      local_3e = (byte *)0x0;
      param_3 = (byte *)0x0;
      local_18 = 1;
    }
  }
  else {
    param_3 = (byte *)0x0;
    local_3a = 0x7fff;
    local_3e = (byte *)0x80000000;
    local_44 = 0;
    local_18 = 2;
  }
LAB_00408f70:
  *(byte **)(param_1 + 3) = local_3e;
  *(byte **)(param_1 + 1) = param_3;
  param_1[5] = local_3a | (ushort)local_2c;
  *param_1 = local_44;
  return local_18;
}


/* KAMENU.EXE 00408fbb FUN_00408fbb | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00408fbb(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_0040ef60) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_0040a590(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0040d9bc = 9;
        return 0xffffffff;
      }
      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar2 == 0xffffffff) {
        uVar3 = GetLastError();
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        FUN_0040a4af(uVar3);
        return 0xffffffff;
      }
      pbVar1 = (byte *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
  }
  _DAT_0040d9c0 = 0;
  _DAT_0040d9bc = 9;
  return 0xffffffff;
}


/* KAMENU.EXE 00409055 FUN_00409055 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00409055(DWORD param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  BOOL BVar6;
  int iVar7;
  char local_418 [1028];
  int local_14;
  DWORD local_10;
  DWORD local_c;
  char *local_8;
  
  if (param_1 < DAT_0040ef60) {
    piVar1 = &DAT_0040ee60 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
    if ((bVar3 & 1) != 0) {
      local_c = 0;
      local_14 = 0;
      if (param_3 == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        FUN_00408fbb(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),param_2,param_3,&local_10,(LPOVERLAPPED)0x0);
        if (BVar6 == 0) {
          param_1 = GetLastError();
        }
        else {
          local_c = local_10;
          param_1 = 0;
        }
LAB_0040914e:
        if (local_c != 0) {
          return local_c - local_14;
        }
        if (param_1 != 0) {
          if (param_1 == 5) {
            _DAT_0040d9bc = 9;
            _DAT_0040d9c0 = 5;
            return -1;
          }
          FUN_0040a4af(param_1);
          return -1;
        }
      }
      else {
        local_8 = param_2;
        param_1 = 0;
        if (param_3 != 0) {
          do {
            pcVar5 = local_418;
            do {
              if (param_3 <= (uint)((int)local_8 - (int)param_2)) break;
              pcVar2 = local_8 + 1;
              cVar4 = *local_8;
              local_8 = pcVar2;
              if (cVar4 == '\n') {
                local_14 = local_14 + 1;
                *pcVar5 = '\r';
                pcVar5 = pcVar5 + 1;
              }
              *pcVar5 = cVar4;
              pcVar5 = pcVar5 + 1;
            } while ((int)pcVar5 - (int)local_418 < 0x400);
            BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),local_418,(int)pcVar5 - (int)local_418,
                              &local_10,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              param_1 = GetLastError();
              goto LAB_0040914e;
            }
            local_c = local_c + local_10;
            if (((int)local_10 < (int)pcVar5 - (int)local_418) ||
               (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_0040914e;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) != 0) && (*param_2 == '\x1a')) {
        return 0;
      }
      _DAT_0040d9bc = 0x1c;
      _DAT_0040d9c0 = 0;
      return -1;
    }
  }
  _DAT_0040d9c0 = 0;
  _DAT_0040d9bc = 9;
  return -1;
}


/* KAMENU.EXE 00409202 FUN_00409202 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00409202(undefined4 *param_1)

{
  void *pvVar1;
  
  _DAT_0040dbac = _DAT_0040dbac + 1;
  pvVar1 = _malloc(0x1000);
  param_1[2] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    param_1[3] = param_1[3] | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return;
}


/* KAMENU.EXE 00409246 FUN_00409246 | reconstructed */

byte __cdecl FUN_00409246(uint param_1)

{
  if (DAT_0040ef60 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


/* KAMENU.EXE 0040926c FUN_0040926c | reconstructed */

void FUN_0040926c(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_0040ee40 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_0040ee40) goto LAB_0040928b;
  DAT_0040ee40 = iVar1;
LAB_0040928b:
  DAT_0040de28 = FUN_0040a5cd(DAT_0040ee40,4);
  if (DAT_0040de28 == (int *)0x0) {
    DAT_0040ee40 = 0x14;
    DAT_0040de28 = FUN_0040a5cd(0x14,4);
    if (DAT_0040de28 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_0040cd90;
  do {
    *(undefined ***)(iVar1 + (int)DAT_0040de28) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x40d010);
  uVar4 = 0;
  puVar3 = &DAT_0040cda0;
  do {
    iVar1 = *(int *)((&DAT_0040ee60)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x40ce00);
  return;
}


/* KAMENU.EXE 00409311 FUN_00409311 | reconstructed */

int FUN_00409311(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0040a739();
  if (DAT_0040d9fc != '\0') {
    iVar4 = 0;
    iVar2 = 3;
    if (3 < DAT_0040ee40) {
      do {
        piVar1 = *(int **)(DAT_0040de28 + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          if ((*(byte *)(piVar1 + 3) & 0x83) != 0) {
            iVar3 = FUN_0040a7af(piVar1);
            if (iVar3 != -1) {
              iVar4 = iVar4 + 1;
            }
          }
          if (0x13 < iVar2) {
            FUN_004051dc(*(LPVOID *)(DAT_0040de28 + iVar2 * 4));
            *(undefined4 *)(DAT_0040de28 + iVar2 * 4) = 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_0040ee40);
    }
    return iVar4;
  }
  return iVar2;
}


/* KAMENU.EXE 00409325 FUN_00409325 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00409325(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_0040dbe0 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_0040dbf0,0x220,&param_2,1,lpMultiByteStr,DAT_0040cbfc,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_0040d9bc = 0x2a;
  return -1;
}


/* KAMENU.EXE 00409390 __aulldiv | reconstructed */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}


/* KAMENU.EXE 00409400 __aullrem | reconstructed */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}


/* KAMENU.EXE 00409475 FUN_00409475 | reconstructed */

void __cdecl FUN_00409475(byte param_1)

{
  FUN_00409486(param_1,0,4);
  return;
}


/* KAMENU.EXE 00409486 FUN_00409486 | reconstructed */

undefined4 __cdecl FUN_00409486(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_0040dd20 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0040c9fa + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


/* KAMENU.EXE 004094b7 FUN_004094b7 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004094b7(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  _cpinfo local_1c;
  uint local_8;
  
  CodePage = FUN_00409650(param_1);
  if (CodePage == DAT_0040dbf8) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_0040d018;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_0040dd20;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x40d028);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_0040d010)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_0040dd20 + uVar7 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar7 = uVar7 + 1;
              } while (uVar7 <= bVar3);
            }
            pbVar10 = pbVar10 + 2;
            bVar3 = *pbVar10;
          }
          local_8 = local_8 + 1;
          pbVar12 = pbVar12 + 8;
        } while (local_8 < 4);
        _DAT_0040dc0c = 1;
        DAT_0040dbf8 = CodePage;
        DAT_0040de24 = FUN_0040969a(CodePage);
        DAT_0040dc00 = *(undefined4 *)(iVar11 + 0x40d01c);
        DAT_0040dc04 = *(undefined4 *)(iVar11 + 0x40d020);
        DAT_0040dc08 = *(undefined4 *)(iVar11 + 0x40d024);
        goto LAB_0040963f;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x40d108);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_0040dd20;
      DAT_0040dbf8 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_0040de24 = 0;
      if (local_1c.MaxCharSize < 2) {
        _DAT_0040dc0c = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_0040dd20 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_0040dd20 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_0040de24 = FUN_0040969a(CodePage);
        _DAT_0040dc0c = 1;
      }
      DAT_0040dc00 = 0;
      DAT_0040dc04 = 0;
      DAT_0040dc08 = 0;
      goto LAB_0040963f;
    }
    if (DAT_0040dbb0 == 0) {
      return 0xffffffff;
    }
  }
  FUN_004096cd();
LAB_0040963f:
  FUN_004096f6();
  return 0;
}


/* KAMENU.EXE 00409650 FUN_00409650 | reconstructed */

int __cdecl FUN_00409650(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040dbb0 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040966a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040dbb0 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040967f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0040dbf0;
  }
  DAT_0040dbb0 = (uint)bVar2;
  return param_1;
}


/* KAMENU.EXE 0040969a FUN_0040969a | reconstructed */

undefined4 __cdecl FUN_0040969a(int param_1)

{
  if (param_1 == 0x3a4) {
    return 0x411;
  }
  if (param_1 == 0x3a8) {
    return 0x804;
  }
  if (param_1 == 0x3b5) {
    return 0x412;
  }
  if (param_1 != 0x3b6) {
    return 0;
  }
  return 0x404;
}


/* KAMENU.EXE 004096cd FUN_004096cd | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004096cd(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0040dd20;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0040dbf8 = 0;
  _DAT_0040dc0c = 0;
  DAT_0040de24 = 0;
  DAT_0040dc00 = 0;
  DAT_0040dc04 = 0;
  DAT_0040dc08 = 0;
  return;
}


/* KAMENU.EXE 004096f6 FUN_004096f6 | reconstructed */

void FUN_004096f6(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined1 uVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  WCHAR local_318 [128];
  WCHAR local_218 [128];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_0040dbf8,&local_18);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      local_118[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_118[0] = ' ';
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVar3 = (uint)local_18.LeadByte[0];
        if (uVar3 <= *pBVar9) {
          uVar5 = (*pBVar9 - uVar3) + 1;
          uVar6 = uVar5 >> 2;
          pCVar10 = local_118 + uVar3;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_memcpy(pCVar10,"    ",4);
            pCVar10 = pCVar10 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pCVar10 = ' ';
            pCVar10 = pCVar10 + 1;
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    FUN_004089a1(1,local_118,0x100,local_518,DAT_0040dbf8,DAT_0040de24,0);
    FUN_00409b90(DAT_0040de24,0x100,local_118,0x100,local_218,0x100,DAT_0040dbf8,0);
    FUN_00409b90(DAT_0040de24,0x200,local_118,0x100,local_318,0x100,DAT_0040dbf8,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_0040dd20 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar8 = *(undefined1 *)((int)local_318 + uVar3);
          goto LAB_00409802;
        }
        (&DAT_0040dc20)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_0040dd20 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar8 = *(undefined1 *)((int)local_218 + uVar3);
LAB_00409802:
        (&DAT_0040dc20)[uVar3] = uVar8;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_0040dd20 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_0040984c;
        }
        (&DAT_0040dc20)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_0040dd20 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_0040984c:
        (&DAT_0040dc20)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}


/* KAMENU.EXE 0040987b FUN_0040987b | reconstructed */

void FUN_0040987b(void)

{
  if (DAT_0040ef6c == 0) {
    FUN_004094b7(-3);
    DAT_0040ef6c = 1;
  }
  return;
}


/* KAMENU.EXE 00409897 FUN_00409897 | reconstructed */

int __cdecl FUN_00409897(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0040dbb4 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0040dbb4 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0040dbb4 != (FARPROC)0x0) {
        DAT_0040dbb8 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0040dbbc = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_004098e6;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_004098e6:
    if (DAT_0040dbb8 != (FARPROC)0x0) {
      iVar1 = (*DAT_0040dbb8)();
      if ((iVar1 != 0) && (DAT_0040dbbc != (FARPROC)0x0)) {
        iVar1 = (*DAT_0040dbbc)(iVar1);
      }
    }
    iVar1 = (*DAT_0040dbb4)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


/* KAMENU.EXE 00409920 _strncpy | reconstructed */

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
        goto joined_r0x0040995e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0040999b;
        goto LAB_00409a09;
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
joined_r0x00409a05:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00409a09:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0040999b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00409a05;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00409a05;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00409a05;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0040995e:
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
LAB_0040999b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}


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


/* KAMENU.EXE 00409b4b FUN_00409b4b | reconstructed */

undefined4 * __cdecl FUN_00409b4b(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0040cc28;
  if (DAT_0040cc2c != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_0040cc28 + DAT_0040cca8 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0040cc28 + DAT_0040cca8 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


/* KAMENU.EXE 00409b90 FUN_00409b90 | reconstructed */

int __cdecl
FUN_00409b90(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040b600;
  pcStack_10 = FUN_00406af0;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_0040dbd4 == 0) {
    ExceptionList = &local_14;
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_0040dbd4 = 2;
    }
    else {
      DAT_0040dbd4 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_00409db4(param_3,param_4);
  }
  if (DAT_0040dbd4 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    ExceptionList = local_14;
    return iVar1;
  }
  if (DAT_0040dbd4 == 1) {
    if (param_7 == 0) {
      param_7 = DAT_0040dbf0;
    }
    iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,
                                0);
    if (iVar1 != 0) {
      local_8 = 0;
      FUN_00404550();
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x3c) &&
         (iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,(LPWSTR)&stack0xffffffc4,iVar1),
         iVar2 != 0)) {
        iVar2 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,(LPWSTR)0x0,0);
        if (iVar2 != 0) {
          if ((param_2 & 0x400) == 0) {
            local_8 = 1;
            FUN_00404550();
            local_8 = 0xffffffff;
            if (&stack0x00000000 == (undefined1 *)0x3c) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,
                                 (LPWSTR)&stack0xffffffc4,iVar2);
            if (iVar1 == 0) {
              ExceptionList = local_14;
              return 0;
            }
            if (param_6 == 0) {
              param_6 = 0;
              param_5 = (LPWSTR)0x0;
            }
            iVar2 = WideCharToMultiByte(param_7,0x220,(LPCWSTR)&stack0xffffffc4,iVar2,(LPSTR)param_5
                                        ,param_6,(LPCSTR)0x0,(LPBOOL)0x0);
            iVar1 = iVar2;
          }
          else {
            if (param_6 == 0) {
              ExceptionList = local_14;
              return iVar2;
            }
            if (param_6 < iVar2) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,param_5,param_6);
          }
          if (iVar1 != 0) {
            ExceptionList = local_14;
            return iVar2;
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}


/* KAMENU.EXE 00409ca0 FUN_00409ca0 | reconstructed */

undefined4 FUN_00409ca0(void)

{
  return 1;
}


/* KAMENU.EXE 00409ca4 FUN_00409ca4 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_00409ca4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar2 + -0x14) = 1;
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar4 = (undefined1 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x1c) = 0x409ccd;
    iVar2 = MultiByteToWideChar(*(UINT *)(iVar2 + -0x18),*(DWORD *)(iVar2 + -0x14),
                                *(LPCSTR *)(iVar2 + -0x10),*(int *)(iVar2 + -0xc),
                                *(LPWSTR *)(iVar2 + -8),*(int *)(iVar2 + -4));
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = uVar1;
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar4 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x409ce3;
      iVar2 = LCMapStringW(*(LCID *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                           *(LPCWSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                           *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(int *)(unaff_EBP + -0x28) = iVar2;
      if (iVar2 != 0) {
        if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 1;
          *(undefined4 *)(puVar5 + -4) = 0x409d46;
          FUN_00404550();
          *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
          *(undefined1 **)(unaff_EBP + -0x20) = puVar5;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          if (puVar5 != (undefined1 *)0x0) {
            *(int *)(puVar5 + -4) = iVar2;
            *(undefined1 **)(puVar5 + -8) = puVar5;
            *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            puVar6 = puVar5 + -0x1c;
            *(undefined4 *)(puVar5 + -0x1c) = 0x409d7e;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
            if (iVar3 != 0) {
              iVar3 = *(int *)(unaff_EBP + 0x1c);
              *(undefined4 *)(puVar6 + -4) = 0;
              *(undefined4 *)(puVar6 + -8) = 0;
              if (iVar3 == 0) {
                *(undefined4 *)(puVar6 + -0xc) = 0;
                *(undefined4 *)(puVar6 + -0x10) = 0;
              }
              else {
                *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
                *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
              }
              *(int *)(puVar6 + -0x14) = iVar2;
              *(undefined1 **)(puVar6 + -0x18) = puVar5;
              *(undefined4 *)(puVar6 + -0x1c) = 0x220;
              *(undefined4 *)(puVar6 + -0x20) = *(undefined4 *)(unaff_EBP + 0x20);
              *(undefined4 *)(puVar6 + -0x24) = 0x409da3;
              iVar2 = WideCharToMultiByte(*(UINT *)(puVar6 + -0x20),*(DWORD *)(puVar6 + -0x1c),
                                          *(LPCWSTR *)(puVar6 + -0x18),*(int *)(puVar6 + -0x14),
                                          *(LPSTR *)(puVar6 + -0x10),*(int *)(puVar6 + -0xc),
                                          *(LPCSTR *)(puVar6 + -8),*(LPBOOL *)(puVar6 + -4));
              iVar3 = iVar2;
              goto joined_r0x00409da7;
            }
          }
        }
        else {
          if (*(int *)(unaff_EBP + 0x1c) == 0) goto LAB_00409d20;
          if (iVar2 <= *(int *)(unaff_EBP + 0x1c)) {
            *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
            *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
            *(undefined4 *)(puVar5 + -0xc) = uVar1;
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            *(undefined4 *)(puVar5 + -0x1c) = 0x409d16;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
joined_r0x00409da7:
            if (iVar3 != 0) goto LAB_00409d20;
          }
        }
      }
    }
  }
  iVar2 = 0;
LAB_00409d20:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar2;
}


/* KAMENU.EXE 00409d54 FUN_00409d54 | reconstructed */

undefined4 FUN_00409d54(void)

{
  return 1;
}


/* KAMENU.EXE 00409d58 FUN_00409d58 | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00409d6a) */
/* WARNING: Removing unreachable block (ram,0x00409d82) */
/* WARNING: Removing unreachable block (ram,0x00409d8d) */
/* WARNING: Removing unreachable block (ram,0x00409d89) */
/* WARNING: Removing unreachable block (ram,0x00409d93) */
/* WARNING: Removing unreachable block (ram,0x00409dad) */

undefined4 FUN_00409d58(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}


/* KAMENU.EXE 00409db4 FUN_00409db4 | reconstructed */

int __cdecl FUN_00409db4(char *param_1,int param_2)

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


/* KAMENU.EXE 00409ddf FUN_00409ddf | reconstructed */

undefined4 __cdecl FUN_00409ddf(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}


/* KAMENU.EXE 00409e00 ___add_12 | reconstructed */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00409ddf(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_00409ddf(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_00409ddf(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_00409ddf(param_1[2],param_2[2],param_1 + 2);
  return;
}


/* KAMENU.EXE 00409e5e FUN_00409e5e | reconstructed */

void __cdecl FUN_00409e5e(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}


/* KAMENU.EXE 00409e8c FUN_00409e8c | reconstructed */

void __cdecl FUN_00409e8c(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}


/* KAMENU.EXE 00409eb9 FUN_00409eb9 | reconstructed */

void __cdecl FUN_00409eb9(char *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar1 = param_3;
  local_8 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    do {
      local_14 = *puVar1;
      local_10 = puVar1[1];
      local_c = puVar1[2];
      FUN_00409e5e(puVar1);
      FUN_00409e5e(puVar1);
      ___add_12(puVar1,&local_14);
      FUN_00409e5e(puVar1);
      local_10 = 0;
      local_c = 0;
      local_14 = (uint)*param_1;
      ___add_12(puVar1,&local_14);
      param_1 = param_1 + 1;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
  }
  while (puVar1[2] == 0) {
    puVar1[2] = puVar1[1] >> 0x10;
    local_8 = local_8 + 0xfff0;
    puVar1[1] = *puVar1 >> 0x10 | puVar1[1] << 0x10;
    *puVar1 = *puVar1 << 0x10;
  }
  while ((puVar1[2] & 0x8000) == 0) {
    FUN_00409e5e(puVar1);
    local_8 = local_8 + 0xffff;
  }
  *(undefined2 *)((int)puVar1 + 10) = (undefined2)local_8;
  return;
}


/* KAMENU.EXE 00409f80 FUN_00409f80 | reconstructed */

undefined4 __cdecl
FUN_00409f80(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  uint uVar2;
  short *psVar3;
  char cVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined1 local_a;
  char cStack_9;
  undefined4 local_8;
  
  psVar3 = param_6;
  uVar5 = param_3 & 0x7fff;
  local_20 = 0xcc;
  local_1f = 0xcc;
  local_1e = 0xcc;
  local_1d = 0xcc;
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xfb;
  local_15 = 0x3f;
  local_8 = 1;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar5 != 0) || (param_2 != 0)) || (param_1 != 0)) {
    if ((short)uVar5 == 0x7fff) {
      *param_6 = 1;
      if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
        if (((param_3 & 0x8000) == 0) || (param_2 != 0xc0000000)) {
          if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_0040a075;
          pcVar11 = "1#INF";
        }
        else {
          if (param_1 != 0) {
LAB_0040a075:
            pcVar11 = "1#QNAN";
            goto LAB_0040a07a;
          }
          pcVar11 = "1#IND";
        }
        FUN_004086b0((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 5;
      }
      else {
        pcVar11 = "1#SNAN";
LAB_0040a07a:
        FUN_004086b0((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 6;
      }
      return 0;
    }
    local_14 = 0;
    local_a = (undefined1)uVar5;
    cStack_9 = (char)(uVar5 >> 8);
    sVar8 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                   0x10);
    local_e = param_2;
    local_12 = param_1;
    FUN_0040a433((int *)&local_14,-(int)sVar8,1);
    if (0x3ffe < CONCAT11(cStack_9,local_a)) {
      sVar8 = sVar8 + 1;
      FUN_0040a213((int *)&local_14,(int *)&local_20);
    }
    *psVar3 = sVar8;
    iVar10 = param_4;
    if (((param_5 & 1) == 0) || (iVar10 = param_4 + sVar8, 0 < param_4 + sVar8)) {
      if (0x15 < iVar10) {
        iVar10 = 0x15;
      }
      iVar9 = CONCAT11(cStack_9,local_a) - 0x3ffe;
      local_a = 0;
      cStack_9 = '\0';
      param_6 = (short *)0x8;
      do {
        FUN_00409e5e((uint *)&local_14);
        param_6 = (short *)((int)param_6 + -1);
      } while (param_6 != (short *)0x0);
      if (iVar9 < 0) {
        param_6 = (short *)0x0;
        for (uVar5 = -iVar9 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
          FUN_00409e8c((uint *)&local_14);
        }
      }
      param_4 = iVar10 + 1;
      psVar6 = psVar3 + 2;
      param_6 = psVar6;
      uVar5 = local_12;
      uVar2 = local_e;
      if (0 < param_4) {
        do {
          local_e._2_2_ = (undefined2)(uVar2 >> 0x10);
          local_e._0_2_ = (undefined2)uVar2;
          local_12._2_2_ = (undefined2)(uVar5 >> 0x10);
          local_12._0_2_ = (undefined2)uVar5;
          param_1 = CONCAT22((undefined2)local_12,local_14);
          param_2 = CONCAT22((undefined2)local_e,local_12._2_2_);
          param_3 = CONCAT13(cStack_9,CONCAT12(local_a,local_e._2_2_));
          local_12 = uVar5;
          local_e = uVar2;
          FUN_00409e5e((uint *)&local_14);
          FUN_00409e5e((uint *)&local_14);
          ___add_12((uint *)&local_14,&param_1);
          FUN_00409e5e((uint *)&local_14);
          cVar4 = cStack_9;
          cStack_9 = '\0';
          psVar6 = (short *)((int)param_6 + 1);
          param_4 = param_4 + -1;
          *(char *)param_6 = cVar4 + '0';
          param_6 = psVar6;
          uVar5 = local_12;
          uVar2 = local_e;
        } while (param_4 != 0);
      }
      psVar7 = psVar6 + -1;
      psVar1 = psVar3 + 2;
      if ('4' < *(char *)((int)psVar6 + -1)) {
        for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {
          if ((char)*psVar7 != '9') {
            if (psVar1 <= psVar7) goto LAB_0040a1d2;
            break;
          }
          *(char *)psVar7 = '0';
        }
        psVar7 = (short *)((int)psVar7 + 1);
        *psVar3 = *psVar3 + 1;
LAB_0040a1d2:
        *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_0040a1d4:
        cVar4 = ((char)psVar7 - (char)psVar3) + -3;
        *(char *)((int)psVar3 + 3) = cVar4;
        *(undefined1 *)(cVar4 + 4 + (int)psVar3) = 0;
        return local_8;
      }
      for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {
        if ((char)*psVar7 != '0') {
          if (psVar1 <= psVar7) goto LAB_0040a1d4;
          break;
        }
      }
      *psVar3 = 0;
      *(undefined1 *)(psVar3 + 1) = 0x20;
      *(undefined1 *)((int)psVar3 + 3) = 1;
      *(char *)psVar1 = '0';
      goto LAB_0040a20a;
    }
  }
  *psVar3 = 0;
  *(undefined1 *)(psVar3 + 1) = 0x20;
  *(undefined1 *)((int)psVar3 + 3) = 1;
  *(undefined1 *)(psVar3 + 2) = 0x30;
LAB_0040a20a:
  *(undefined1 *)((int)psVar3 + 5) = 0;
  return 1;
}


/* KAMENU.EXE 0040a213 FUN_0040a213 | reconstructed */

void __cdecl FUN_0040a213(int *param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  ushort uVar11;
  byte local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  short local_24;
  undefined2 uStack_22;
  undefined2 local_20;
  undefined1 uStack_1e;
  byte bStack_1d;
  int *local_1c;
  int local_18;
  int local_14;
  ushort *local_10;
  ushort *local_c;
  short *local_8;
  
  piVar5 = param_2;
  piVar4 = param_1;
  local_18 = 0;
  local_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  local_24 = 0;
  uStack_22 = 0;
  local_20 = 0;
  uStack_1e = 0;
  bStack_1d = 0;
  uVar7 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar10 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  uVar11 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar6 = (ushort)uVar7;
  piVar1 = (int *)(uVar10 + uVar7);
  if (((uVar6 < 0x7fff) && (uVar9 = (ushort)uVar10, uVar9 < 0x7fff)) && ((ushort)piVar1 < 0xbffe)) {
    if ((ushort)piVar1 < 0x3fc0) {
LAB_0040a2b6:
      piVar4[2] = 0;
      piVar4[1] = 0;
      *piVar4 = 0;
      return;
    }
    if (((uVar6 != 0) || (piVar1 = (int *)((int)piVar1 + 1), (param_1[2] & 0x7fffffffU) != 0)) ||
       ((uVar6 = 0, param_1[1] != 0 || (*param_1 != 0)))) {
      param_1 = piVar1;
      if (((uVar9 == 0) && (param_1 = (int *)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))
         && ((param_2[1] == 0 && (*param_2 == 0)))) goto LAB_0040a2b6;
      local_14 = 0;
      local_8 = &local_24;
      param_2 = (int *)0x5;
      do {
        if (0 < (int)param_2) {
          local_c = (ushort *)(local_14 * 2 + (int)piVar4);
          local_10 = (ushort *)(piVar5 + 2);
          local_1c = param_2;
          do {
            iVar8 = FUN_00409ddf(*(uint *)(local_8 + -2),(uint)*local_c * (uint)*local_10,
                                 (uint *)(local_8 + -2));
            if (iVar8 != 0) {
              *local_8 = *local_8 + 1;
            }
            local_c = local_c + 1;
            local_10 = local_10 + -1;
            local_1c = (int *)((int)local_1c + -1);
          } while (local_1c != (int *)0x0);
        }
        local_8 = local_8 + 1;
        local_14 = local_14 + 1;
        param_2 = (int *)((int)param_2 + -1);
      } while (0 < (int)param_2);
      param_1 = (int *)((int)param_1 + 0xc002);
      if ((short)(ushort)param_1 < 1) {
LAB_0040a36a:
        param_1._0_2_ = (ushort)param_1 - 1;
        if ((short)(ushort)param_1 < 0) {
          iVar8 = -(int)(short)(ushort)param_1;
          param_1._0_2_ = (ushort)param_1 + (short)iVar8;
          do {
            if ((local_28 & 1) != 0) {
              local_18 = local_18 + 1;
            }
            FUN_00409e8c((uint *)&local_28);
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          if (local_18 != 0) {
            local_28 = local_28 | 1;
          }
        }
      }
      else {
        do {
          if ((bStack_1d & 0x80) != 0) break;
          FUN_00409e5e((uint *)&local_28);
          param_1 = (int *)((int)param_1 + 0xffff);
        } while (0 < (short)(ushort)param_1);
        if ((short)(ushort)param_1 < 1) goto LAB_0040a36a;
      }
      if ((0x8000 < CONCAT11(uStack_27,local_28)) ||
         (sVar2 = CONCAT11(bStack_1d,uStack_1e), iVar3 = CONCAT22(local_20,uStack_22),
         iVar8 = CONCAT22(local_24,uStack_26),
         (CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)) & 0x1ffff) == 0x18000)) {
        if (CONCAT22(local_24,uStack_26) == -1) {
          iVar8 = 0;
          if (CONCAT22(local_20,uStack_22) == -1) {
            if (CONCAT11(bStack_1d,uStack_1e) == -1) {
              param_1._0_2_ = (ushort)param_1 + 1;
              sVar2 = -0x8000;
              iVar3 = 0;
              iVar8 = 0;
            }
            else {
              sVar2 = CONCAT11(bStack_1d,uStack_1e) + 1;
              iVar3 = 0;
              iVar8 = 0;
            }
          }
          else {
            sVar2 = CONCAT11(bStack_1d,uStack_1e);
            iVar3 = CONCAT22(local_20,uStack_22) + 1;
          }
        }
        else {
          iVar8 = CONCAT22(local_24,uStack_26) + 1;
          sVar2 = CONCAT11(bStack_1d,uStack_1e);
          iVar3 = CONCAT22(local_20,uStack_22);
        }
      }
      local_24 = (short)((uint)iVar8 >> 0x10);
      uStack_26 = (undefined2)iVar8;
      local_20 = (undefined2)((uint)iVar3 >> 0x10);
      uStack_22 = (undefined2)iVar3;
      bStack_1d = (byte)((ushort)sVar2 >> 8);
      uStack_1e = (undefined1)sVar2;
      if (0x7ffe < (ushort)param_1) goto LAB_0040a413;
      uVar6 = (ushort)param_1 | uVar11;
      *(undefined2 *)piVar4 = uStack_26;
      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_22,local_24);
      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_1d,CONCAT12(uStack_1e,local_20));
    }
    *(ushort *)((int)piVar4 + 10) = uVar6;
  }
  else {
LAB_0040a413:
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}


/* KAMENU.EXE 0040a433 FUN_0040a433 | reconstructed */

void __cdecl FUN_0040a433(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 local_10;
  undefined4 local_e;
  undefined2 uStack_a;
  int iStack_8;
  
  iVar3 = 0x40d218;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x40d378;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      iVar3 = iVar3 + 0x54;
      uVar1 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar1;
      if (uVar2 != 0) {
        piVar4 = (int *)(iVar3 + uVar2 * 0xc);
        if (0x7fff < *(ushort *)(iVar3 + uVar2 * 0xc)) {
          local_10 = (undefined2)*piVar4;
          local_e._0_2_ = (undefined2)((uint)*piVar4 >> 0x10);
          local_e._2_2_ = (undefined2)piVar4[1];
          uStack_a = (undefined2)((uint)piVar4[1] >> 0x10);
          iStack_8 = piVar4[2];
          local_e = CONCAT22(local_e._2_2_,(undefined2)local_e) + -1;
          piVar4 = (int *)&local_10;
        }
        FUN_0040a213(param_1,piVar4);
      }
    }
  }
  return;
}


/* KAMENU.EXE 0040a4af FUN_0040a4af | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040a4af(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  _DAT_0040d9c0 = param_1;
  puVar1 = &DAT_0040d110;
  do {
    if (param_1 == *puVar1) {
      _DAT_0040d9bc = *(undefined4 *)(iVar2 * 8 + 0x40d114);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x40d278);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0040d9bc = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0040d9bc = 8, 0xca < param_1)) {
    _DAT_0040d9bc = 0x16;
  }
  return;
}


/* KAMENU.EXE 0040a516 FUN_0040a516 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040a516(uint param_1)

{
  int *piVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0040ef60) {
    iVar2 = (param_1 & 0x1f) * 8;
    piVar1 = (int *)((&DAT_0040ee60)[(int)param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_0040c9c8 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0040a56f;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0040a56f:
      *(undefined4 *)((&DAT_0040ee60)[(int)param_1 >> 5] + iVar2) = 0xffffffff;
      return 0;
    }
  }
  _DAT_0040d9c0 = 0;
  _DAT_0040d9bc = 9;
  return 0xffffffff;
}


/* KAMENU.EXE 0040a590 FUN_0040a590 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040a590(uint param_1)

{
  if ((param_1 < DAT_0040ef60) &&
     ((*(byte *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0040ee60)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_0040d9c0 = 0;
  _DAT_0040d9bc = 9;
  return 0xffffffff;
}


/* KAMENU.EXE 0040a5cd FUN_0040a5cd | reconstructed */

int * __cdecl FUN_0040a5cd(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *_Size;
  uint *puVar3;
  
  _Size = (uint *)(param_1 * param_2);
  puVar3 = _Size;
  if (_Size < (uint *)0xffffffe1) {
    if (_Size == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
  }
  do {
    if (puVar3 < (uint *)0xffffffe1) {
      if ((_Size < DAT_0040cd50 || (int)_Size - (int)DAT_0040cd50 == 0) &&
         (piVar1 = FUN_0040759b(_Size), piVar1 != (int *)0x0)) {
        _memset(piVar1,0,(size_t)_Size);
        return piVar1;
      }
      piVar1 = HeapAlloc(DAT_0040ee5c,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_0040db6c == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_004071ec(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}


/* KAMENU.EXE 0040a6a2 FUN_0040a6a2 | reconstructed */

int __cdecl FUN_0040a6a2(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_0040a6dd(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_0040a805(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}


/* KAMENU.EXE 0040a6dd FUN_0040a6dd | reconstructed */

undefined4 __cdecl FUN_0040a6dd(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar3 = *param_1 - param_1[2];
    if (0 < (int)uVar3) {
      uVar1 = FUN_00409055(param_1[4],(char *)param_1[2],uVar3);
      if (uVar1 == uVar3) {
        if ((param_1[3] & 0x80U) != 0) {
          param_1[3] = param_1[3] & 0xfffffffd;
        }
      }
      else {
        param_1[3] = param_1[3] | 0x20;
        uVar2 = 0xffffffff;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar2;
}


/* KAMENU.EXE 0040a739 FUN_0040a739 | reconstructed */

void FUN_0040a739(void)

{
  flsall(1);
  return;
}


/* KAMENU.EXE 0040a742 flsall | reconstructed */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 2003 Release */

int __cdecl flsall(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar5 = 0;
  if (0 < DAT_0040ee40) {
    do {
      piVar1 = *(int **)(DAT_0040de28 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_0040a6a2(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_0040a6a2(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0040ee40);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}


/* KAMENU.EXE 0040a7af FUN_0040a7af | reconstructed */

undefined4 __cdecl FUN_0040a7af(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) == 0) {
    if ((param_1[3] & 0x83U) != 0) {
      uVar2 = FUN_0040a6dd(param_1);
      FUN_0040a90f(param_1);
      iVar1 = FUN_0040a85c(param_1[4]);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if ((LPVOID)param_1[7] != (LPVOID)0x0) {
        FUN_004051dc((LPVOID)param_1[7]);
        param_1[7] = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_1[3] = 0;
  return uVar2;
}


/* KAMENU.EXE 0040a805 FUN_0040a805 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040a805(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = _DAT_0040d9c0;
  if ((param_1 < DAT_0040ef60) &&
     ((*(byte *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_0040a590(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  _DAT_0040d9c0 = DVar2;
  _DAT_0040d9bc = 9;
  return 0xffffffff;
}


/* KAMENU.EXE 0040a85c FUN_0040a85c | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040a85c(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0040ef60 <= param_1) {
    _DAT_0040d9c0 = 0;
    _DAT_0040d9bc = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0040d9bc = 9;
    _DAT_0040d9c0 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0040a590(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0040a590(2);
      iVar2 = FUN_0040a590(1);
      if (iVar2 == iVar1) goto LAB_0040a8d5;
    }
    hObject = (HANDLE)FUN_0040a590(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0040a8d7;
    }
  }
LAB_0040a8d5:
  DVar4 = 0;
LAB_0040a8d7:
  FUN_0040a516(param_1);
  *(undefined1 *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_0040a4af(DVar4);
  return 0xffffffff;
}


/* KAMENU.EXE 0040a90f FUN_0040a90f | reconstructed */

void __cdecl FUN_0040a90f(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_004051dc((LPVOID)param_1[2]);
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xfbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


/* KAMENU.EXE 0040a940 KERNEL32.DLL::RtlUnwind | reconstructed */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x0040a940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


/* KAMENU.EXE 0040a950 __strcmpi | reconstructed */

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
  void *in_ECX;
  void *this;
  void *extraout_ECX;
  uint uVar8;
  int iVar6;
  
  if (DAT_0040dbe0 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_0040a99e;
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
LAB_0040a99e:
    iVar6 = (int)cVar5;
  }
  else {
    uVar7 = 0xff;
    uVar8 = 0;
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
      uVar8 = FUN_004081eb(in_ECX,uVar8);
      uVar7 = FUN_004081eb(this,uVar7);
      in_ECX = extraout_ECX;
    } while ((byte)uVar8 == (byte)uVar7);
    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);
    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);
  }
  return iVar6;
}


/* KAMENU.EXE 0040a9e0 FUN_0040a9e0 | reconstructed */

undefined4 __cdecl FUN_0040a9e0(byte *param_1,char *param_2,void *param_3)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  void *this;
  uint uVar6;
  bool bVar7;
  
  uVar5 = 0;
  if (param_3 != (void *)0x0) {
    if (DAT_0040dbe0 == 0) {
      do {
        bVar2 = *param_1;
        cVar1 = *param_2;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar6 = (uint)uVar3;
        if (cVar1 == '\0') break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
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
        if (bVar2 != (byte)uVar3) goto LAB_0040aa3b;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_0040aa3b:
        uVar5 = 0xffffffff;
        if (!bVar7) {
          uVar5 = 1;
        }
      }
    }
    else {
      uVar4 = 0;
      uVar6 = 0;
      do {
        uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_1);
        uVar6 = CONCAT31((int3)(uVar6 >> 8),*param_2);
        if ((uVar4 == 0) || (uVar6 == 0)) break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        uVar6 = FUN_004081eb(param_3,uVar6);
        uVar4 = FUN_004081eb(this,uVar4);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_0040aa7d;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_0040aa7d:
        uVar5 = 0xffffffff;
        if (!bVar7) {
          uVar5 = 1;
        }
      }
    }
  }
  return uVar5;
}


/* KAMENU.EXE 0040aa8d FUN_0040aa8d | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040aa8d(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_0040a4af(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    _DAT_0040d9bc = 0xd;
    _DAT_0040d9c0 = 5;
  }
  return 0xffffffff;
}


/* KAMENU.EXE 0040aae0 Unwind@0040aae0 | reconstructed */

void Unwind_0040aae0(void)

{
  int unaff_EBP;
  
  FUN_00403bb0(*(int *)(unaff_EBP + -0x10) + 0x408);
  return;
}


/* KAMENU.EXE 0040aaee FUN_0040aaee | reconstructed */

void FUN_0040aaee(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00403ea1(param_1,param_2,param_3,param_4);
  return;
}


/* KAMENU.EXE 0040ab00 Unwind@0040ab00 | reconstructed */

void Unwind_0040ab00(void)

{
  int unaff_EBP;
  
  FUN_00403bb0(*(int *)(unaff_EBP + -0x10) + 0x408);
  return;
}


/* KAMENU.EXE 0040ab0e FUN_0040ab0e | reconstructed */

void FUN_0040ab0e(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00403ea1(param_1,param_2,param_3,param_4);
  return;
}


/* KAMENU.EXE 0040ab20 Unwind@0040ab20 | reconstructed */

void Unwind_0040ab20(void)

{
  int unaff_EBP;
  
  FUN_00403bb0(unaff_EBP + -0x420);
  return;
}


/* KAMENU.EXE 0040ab2b FUN_0040ab2b | reconstructed */

void FUN_0040ab2b(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00403ea1(param_1,param_2,param_3,param_4);
  return;
}


/* KAMENU.EXE 0040ab40 Unwind@0040ab40 | reconstructed */

void Unwind_0040ab40(void)

{
  int unaff_EBP;
  
  FUN_00401060((undefined4 *)(unaff_EBP + -0x428));
  return;
}


/* KAMENU.EXE 0040ab4b FUN_0040ab4b | reconstructed */

void FUN_0040ab4b(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00403ea1(param_1,param_2,param_3,param_4);
  return;
}


/* KAMENU.EXE 0040ab60 Unwind@0040ab60 | reconstructed */

void Unwind_0040ab60(void)

{
  int unaff_EBP;
  
  FUN_004041f0(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}


/* KAMENU.EXE 0040ab6b FUN_0040ab6b | reconstructed */

void FUN_0040ab6b(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00403ea1(param_1,param_2,param_3,param_4);
  return;
}


