/* Tibere.exe 0046a270 FUN_0046a270 | reconstructed */

undefined4 * __thiscall FUN_0046a270(void *this,undefined4 param_1)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  ushort *puVar4;
  LPCSTR pCVar5;
  HICON lParam;
  HWND pHVar6;
  HANDLE lParam_00;
  HDC hDC;
  HFONT ho;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  ushort *puVar11;
  ushort *puVar12;
  char *pcVar13;
  undefined8 uVar14;
  WNDPROC pWVar15;
  int iVar16;
  int iVar17;
  UINT UVar18;
  int iVar19;
  WPARAM WVar20;
  int iVar21;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8672;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00477a80((undefined4 *)((int)this + 0x820));
  *(undefined ***)((int)this + 0x1840) = &PTR_FUN_004abf14;
  *(undefined4 *)((int)this + 0x1848) = 0;
  *(undefined4 *)((int)this + 0x1844) = 0;
  *(undefined4 *)((int)this + 0x184c) = 0;
  *(undefined ***)((int)this + 0x1850) = &PTR_FUN_004abdc0;
  *(undefined4 *)((int)this + 0x1858) = 0;
  *(undefined4 *)((int)this + 0x1854) = 0;
  *(undefined4 *)((int)this + 0x185c) = 0;
  *(undefined4 *)((int)this + 0x186c) = 0;
  *(undefined ***)((int)this + 0x1864) = &PTR_FUN_004b4860;
  *(undefined4 *)((int)this + 0x1868) = 0;
  *(undefined4 *)((int)this + 0x1870) = 0;
  *(undefined ***)((int)this + 0x1874) = &PTR_FUN_004b4860;
  *(undefined4 *)((int)this + 0x187c) = 0;
  *(undefined4 *)((int)this + 0x1878) = 0;
  *(undefined4 *)((int)this + 0x1880) = 0;
  *(undefined4 *)((int)this + 0x1894) = 0;
  *(undefined4 *)((int)this + 0x1898) = 0;
  *(undefined4 *)((int)this + 0x189c) = 0;
  *(undefined4 *)((int)this + 0x18a0) = 0;
  *(undefined4 *)((int)this + 0x18a4) = 0;
  *(undefined4 *)((int)this + 0x18a8) = 0;
  *(undefined4 *)((int)this + 0x18ac) = 0;
  *(undefined4 *)((int)this + 0x18b0) = 0;
  local_4._0_1_ = 8;
  local_4._1_3_ = 0;
  FUN_004991e0((int)this + 0x18b4,0x10,2,FUN_0046eb00);
  local_4._0_1_ = 9;
  FUN_004991e0((int)this + 0x18d8,0x10,2,FUN_0046ec00);
  *(undefined4 *)((int)this + 0x1900) = 0;
  *(undefined ***)((int)this + 0x18fc) = &PTR_FUN_004b4830;
  *(undefined4 *)((int)this + 0x1904) = 0;
  local_4._0_1_ = 0xb;
  FUN_004781d0((void *)((int)this + 0x1908));
  FUN_004781d0((void *)((int)this + 0x190c));
  *(undefined ***)((int)this + 0x1938) = &PTR_FUN_004ab310;
  *(undefined4 *)((int)this + 0x193c) = 0;
  *(undefined4 *)((int)this + 0x1940) = 0;
  local_4._0_1_ = 0xc;
  FUN_00469e90((undefined4 *)((int)this + 0x1944));
  *(undefined ***)((int)this + 0x1d50) = &PTR_FUN_004b482c;
  *(undefined4 *)((int)this + 0x1d58) = 0;
  *(undefined4 *)((int)this + 0x1d54) = 0;
  *(undefined4 *)((int)this + 0x1d5c) = 0;
  local_4._0_1_ = 0xe;
  FUN_00476970((undefined4 *)((int)this + 0x1f8c));
  *(undefined4 *)((int)this + 0x1f8c) = &PTR_FUN_004abdcc;
  *(undefined ***)((int)this + 0x1f98) = &PTR_FUN_004b4828;
  *(undefined4 *)((int)this + 0x1fa0) = 0;
  *(undefined4 *)((int)this + 0x1f9c) = 0;
  *(undefined4 *)((int)this + 0x1fa4) = 0;
  local_4 = CONCAT31(local_4._1_3_,0x10);
  *(undefined ***)this = &PTR_FUN_004b4824;
  *(undefined1 *)((int)this + 0x811) = 0;
  *(undefined4 *)((int)this + 0x818) = param_1;
  *(undefined4 *)((int)this + 0x18d4) = 0;
  *(undefined4 *)((int)this + 0x18f8) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x1838) = 0;
  *(undefined4 *)((int)this + 0x1860) = 0;
  *(undefined4 *)((int)this + 0x1d60) = 0;
  uVar14 = FUN_0046dc70();
  uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)((int)this + 0x1920) = uVar14;
  *(undefined4 *)((int)this + 0x1918) = *(undefined4 *)((int)this + 0x1920);
  *(undefined4 *)((int)this + 0x191c) = uVar10;
  *(undefined4 *)((int)this + 0x1910) = *(undefined4 *)((int)this + 0x1918);
  *(undefined4 *)((int)this + 0x1914) = uVar10;
  *(undefined4 *)((int)this + 0x1928) = 0;
  *(undefined4 *)((int)this + 0x1930) = 0;
  *(undefined4 *)((int)this + 0x192c) = 0;
  *(undefined4 *)((int)this + 0x1934) = 0;
  *(undefined4 *)((int)this + 0x1f84) = 0;
  *(undefined4 *)((int)this + 0x1890) = 0;
  *(undefined4 *)((int)this + 0x1888) = 0;
  *(undefined4 *)((int)this + 0x188c) = 0;
  *(undefined4 *)((int)this + 0x1884) = 0;
  *(undefined4 *)((int)this + 0x193c) = 0xffff8001;
  *(undefined4 *)((int)this + 0x1940) = 0xffff8001;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x1fa8) = 0;
  *(undefined4 *)((int)this + 0x1fac) = 0;
  pcVar3 = FUN_00401630();
  uVar7 = 0xffffffff;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar8 = 0xffffffff;
  pcVar3 = s__CLASS_004c5b5c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  puVar4 = FUN_0046f980(~uVar7 + (~uVar8 - 1),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
  pcVar3 = FUN_00401630();
  uVar7 = 0xffffffff;
  do {
    pcVar13 = pcVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar21 = 8;
  pcVar3 = pcVar13 + -uVar7;
  puVar11 = puVar4;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)puVar11 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    puVar11 = puVar11 + 2;
  }
  iVar19 = 0x1e0;
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(char *)puVar11 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    puVar11 = (ushort *)((int)puVar11 + 1);
  }
  uVar7 = 0xffffffff;
  pcVar3 = s__CLASS_004c5b5c;
  do {
    pcVar13 = pcVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar17 = 0x280;
  iVar9 = -1;
  iVar16 = 3;
  puVar11 = puVar4;
  do {
    puVar12 = puVar11;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    puVar12 = (ushort *)((int)puVar11 + 1);
    uVar2 = *puVar11;
    puVar11 = puVar12;
  } while ((char)uVar2 != '\0');
  pcVar3 = pcVar13 + -uVar7;
  pcVar13 = (char *)((int)puVar12 + -1);
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar13 = pcVar13 + 4;
  }
  pWVar15 = (WNDPROC)0x0;
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar13 = pcVar13 + 1;
  }
  pCVar5 = FUN_00401630();
  iVar21 = FUN_0048aef1(*(HINSTANCE *)((int)this + 0x818),(char *)puVar4,pCVar5,pWVar15,iVar16,
                        iVar17,iVar19,iVar21);
  if (iVar21 == 0) {
    FUN_004781b0((byte *)s_Unable_to_initialize_DirectDraw__004c5b38);
  }
  if (puVar4 != (ushort *)0x0) {
    FUN_00470210(puVar4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
  }
  lParam = LoadIconA(*(HINSTANCE *)((int)this + 0x818),(LPCSTR)0x66);
  WVar20 = 1;
  UVar18 = 0x80;
  pHVar6 = (HWND)FUN_0048b96f((undefined4 *)0x0);
  SendMessageA(pHVar6,UVar18,WVar20,(LPARAM)lParam);
  lParam_00 = LoadImageA(*(HINSTANCE *)((int)this + 0x818),(LPCSTR)0x66,1,0x10,0x10,0x20);
  WVar20 = 0;
  UVar18 = 0x80;
  pHVar6 = (HWND)FUN_0048b96f((undefined4 *)0x0);
  SendMessageA(pHVar6,UVar18,WVar20,(LPARAM)lParam_00);
  FUN_00487492(1);
  FUN_004883ea(0,0);
  FUN_0048ae7f(0,0x10,0x46aa90);
  FUN_0048ae7f(0,0x201,0x46ccf0);
  FUN_0048ae7f(0,0x204,0x46cd10);
  FUN_0048ae7f(0,0x100,0x46cf00);
  FUN_0048ae7f(0,0x101,0x481a10);
  FUN_0048ae7f(0,0x102,0x46cf30);
  FUN_0048ae7f(0,0xf,0x46caf0);
  FUN_00477900();
  FUN_0048e890();
  pHVar6 = GetDesktopWindow();
  hDC = GetDC(pHVar6);
  ho = CreateFontA(-0xd,0,0,0,700,0,0,0,0,0,0,0,0x22,s_Arial_004c5b30);
  UVar18 = FUN_0048de0b((byte *)ho,(int *)((int)this + 0x81c));
  if (UVar18 == 0) {
    FUN_004781b0((byte *)s_Error_importing_windows_font_004c5b10);
  }
  DeleteObject(ho);
  if (hDC != (HDC)0x0) {
    pHVar6 = GetDesktopWindow();
    ReleaseDC(pHVar6,hDC);
  }
  iVar21 = FUN_0048e2e1(*(int *)((int)this + 0x81c));
  if (iVar21 == 0) {
    FUN_004781b0((byte *)s_Error_selecting_Storm_font_004c5af4);
  }
  FUN_00484376((uint *)((int)this + 0x814),0);
  *(undefined1 *)((int)this + 0x1f89) = 0;
  *(undefined1 *)((int)this + 0x1f88) = 0;
  *(undefined1 *)((int)this + 0x1f8a) = 0;
  ExceptionList = local_c;
  return this;
}

