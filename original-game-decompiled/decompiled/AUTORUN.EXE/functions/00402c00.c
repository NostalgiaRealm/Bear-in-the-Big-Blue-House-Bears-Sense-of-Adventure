/* AUTORUN.EXE 00402c00 FUN_00402c00 | reconstructed */

undefined4 FUN_00402c00(HINSTANCE param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  LPVOID pvVar1;
  short sVar2;
  int iVar3;
  UINT UVar4;
  void *pvVar5;
  HICON pHVar6;
  undefined4 unaff_ESI;
  tagMSG tStack_11c;
  CHAR local_100 [256];
  
  GetPrivateProfileStringA
            (s_AutoRun_004123e4,s_ReplaceExe_004123d8,s__NO_PROGRAM__004123c8,local_100,0x100,
             s_KA_INI_004123c0);
  iVar3 = FUN_0040f1ac(local_100,4);
  if ((iVar3 == 0) && (UVar4 = WinExec(local_100,1), 0x1f < UVar4)) {
    unaff_ESI = 1;
    FUN_00407e5d(1);
  }
  if (param_2 == 0) {
    pvVar5 = operator_new(0xe8);
    if (pvVar5 == (void *)0x0) {
      DAT_00413bdc = (void *)0x0;
    }
    else {
      DAT_00413bdc = (LPVOID)FUN_00401000((int)pvVar5);
    }
    FUN_004075e0(DAT_00413bdc,param_1,0,param_3,PTR_s_KAAutoRun_004123b0,param_4);
    iVar3 = FUN_004076b0((int)DAT_00413bdc);
    *(undefined4 *)(iVar3 + 4) = 0xb;
    pHVar6 = LoadIconA(param_1,(LPCSTR)0x65);
    iVar3 = FUN_004076b0((int)DAT_00413bdc);
    pvVar1 = DAT_00413bdc;
    *(HICON *)(iVar3 + 0x18) = pHVar6;
    iVar3 = FUN_004076b0((int)pvVar1);
    pvVar1 = DAT_00413bdc;
    *(code **)(iVar3 + 8) = FUN_00402d80;
    sVar2 = FUN_004076c0((int)pvVar1);
    if (sVar2 != 0) {
      FUN_004011f0(unaff_ESI);
      iVar3 = GetMessageA(&tStack_11c,(HWND)0x0,0,0);
      pvVar1 = DAT_00413bdc;
      while (DAT_00413bdc = pvVar1, iVar3 != 0) {
        TranslateMessage(&tStack_11c);
        DispatchMessageA(&tStack_11c);
        iVar3 = GetMessageA(&tStack_11c,(HWND)0x0,0,0);
        pvVar1 = DAT_00413bdc;
      }
      if (pvVar1 != (LPVOID)0x0) {
        FUN_00401120((int)pvVar1);
        FUN_004077f0(pvVar1);
      }
    }
  }
  return 0;
}

