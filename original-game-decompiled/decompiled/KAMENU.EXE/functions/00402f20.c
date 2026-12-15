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

