/* Tibere.exe 00407070 FUN_00407070 | reconstructed */

void __fastcall FUN_00407070(void *param_1)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  
  iVar3 = 1;
  do {
    FUN_00406e00(param_1,iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  ppuVar4 = &PTR_s_RedBerries1_004c05d8;
  do {
    cVar2 = FUN_00406da0(*ppuVar4);
    if (cVar2 != '\0') {
      FUN_00406ce0(param_1,*ppuVar4);
    }
    ppuVar4 = ppuVar4 + 1;
  } while ((int)ppuVar4 < 0x4c05f0);
  iVar3 = *(int *)(DAT_004ca728 + 0x260);
  if (-1 < iVar3 + -1) {
    iVar5 = (iVar3 + -1) * 0xc;
    do {
      FUN_00406ce0(param_1,*(byte **)(*(int *)(DAT_004ca728 + 0x268) + 4 + iVar5));
      iVar5 = iVar5 + -0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = 0x30;
  do {
    iVar5 = iVar3 + 4;
    *(undefined4 *)(iVar3 + DAT_004ca728) = 0;
    iVar3 = iVar5;
  } while (iVar5 < 0x48);
  iVar3 = 0x108;
  do {
    iVar5 = iVar3 + 4;
    *(undefined4 *)(iVar3 + DAT_004ca728) = 0;
    iVar3 = iVar5;
  } while (iVar5 < 0x11c);
  iVar3 = 0;
  do {
    iVar5 = iVar3 + 0x11c + DAT_004ca728;
    pvVar1 = *(void **)(iVar3 + 0x128 + DAT_004ca728);
    if (pvVar1 != (void *)0x0) {
      FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
    iVar3 = iVar3 + 0x10;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 4) = 0;
    iVar5 = DAT_004ca728;
  } while (iVar3 < 0x140);
  if (*(void **)(DAT_004ca728 + 0x278) != (void *)0x0) {
    FUN_00470210(*(void **)(DAT_004ca728 + 0x278),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af
                );
    *(undefined4 *)(iVar5 + 0x278) = 0;
  }
  *(undefined4 *)(iVar5 + 0x274) = 0;
  *(undefined4 *)(iVar5 + 0x270) = 0;
  iVar3 = DAT_004ca728;
  if (*(void **)(DAT_004ca728 + 0x288) != (void *)0x0) {
    FUN_00470210(*(void **)(DAT_004ca728 + 0x288),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af
                );
    *(undefined4 *)(iVar3 + 0x288) = 0;
  }
  *(undefined4 *)(iVar3 + 0x284) = 0;
  *(undefined4 *)(iVar3 + 0x280) = 0;
  iVar3 = 0x30;
  do {
    iVar5 = iVar3 + 4;
    *(undefined4 *)(iVar3 + DAT_004ca728) = 0;
    iVar3 = iVar5;
  } while (iVar5 < 0x48);
  return;
}

