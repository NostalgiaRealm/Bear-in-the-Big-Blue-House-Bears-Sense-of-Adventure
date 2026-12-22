/* Tibere.exe 0049e138 FUN_0049e138 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049e138(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_004ce128 = 0;
  DAT_004c7f38 = 0xffffffff;
  DAT_004c7f28 = 0xffffffff;
  _Str1 = (uint *)FUN_004a285c("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_004ce130);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_004c7e90 = (void *)(DAT_004ce130 * 0x3c);
    DAT_004ce128 = 1;
    if (DAT_004ce176 != 0) {
      DAT_004c7e90 = (void *)((int)DAT_004c7e90 + DAT_004ce184 * 0x3c);
    }
    if ((DAT_004ce1ca == 0) || (DAT_004ce1d8 == 0)) {
      DAT_004c7e94 = 0;
      _DAT_004c7e98 = 0;
    }
    else {
      DAT_004c7e94 = 1;
      _DAT_004c7e98 = (DAT_004ce1d8 - DAT_004ce184) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_004ce120,0x220,(LPCWSTR)&DAT_004ce134,-1,PTR_DAT_004c7f1c,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_004c7f1c = 0;
    }
    else {
      PTR_DAT_004c7f1c[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_004ce120,0x220,(LPCWSTR)&DAT_004ce188,-1,PTR_DAT_004c7f20,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_004c7f20[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_004ce1dc != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_004ce1dc), iVar4 == 0)) {
      return;
    }
    FUN_0049ef19((undefined *)DAT_004ce1dc);
    sVar5 = _strlen((char *)_Str1);
    DAT_004ce1dc = _malloc(sVar5 + 1);
    if (DAT_004ce1dc == (uint *)0x0) {
      return;
    }
    FUN_0049e690(DAT_004ce1dc,_Str1);
    _strncpy(PTR_DAT_004c7f1c,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_004c7f1c[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_00499262(this,(byte *)_Source);
    DAT_004c7e90 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_00499262(DAT_004c7e90,(byte *)_Source);
      DAT_004c7e90 = (void *)((int)DAT_004c7e90 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_00499262(DAT_004c7e90,(byte *)_Source);
        DAT_004c7e90 = (void *)((int)DAT_004c7e90 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_004c7e90 = (void *)-(int)DAT_004c7e90;
    }
    DAT_004c7e94 = (int)(char)*_Source;
    if (DAT_004c7e94 != 0) {
      _strncpy(PTR_DAT_004c7f20,(char *)_Source,3);
      PTR_DAT_004c7f20[3] = 0;
      return;
    }
  }
  *PTR_DAT_004c7f20 = 0;
  return;
}

