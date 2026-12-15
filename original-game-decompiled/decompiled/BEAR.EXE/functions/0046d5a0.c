/* BEAR.EXE 0046d5a0 FUN_0046d5a0 | reconstructed */

undefined4 * __thiscall FUN_0046d5a0(void *this,undefined4 param_1)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  ushort *puVar4;
  HICON lParam;
  HWND pHVar5;
  HANDLE lParam_00;
  HDC hDC;
  HFONT ho;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  ushort *puVar10;
  ushort *puVar11;
  char *pcVar12;
  undefined4 *unaff_FS_OFFSET;
  undefined8 uVar13;
  WNDPROC pWVar14;
  int iVar15;
  int iVar16;
  UINT UVar17;
  int iVar18;
  WPARAM WVar19;
  int iVar20;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae4a2;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0047b300((undefined4 *)((int)this + 0x820));
  *(undefined ***)((int)this + 0x1840) = &PTR_FUN_004b1c24;
  *(undefined4 *)((int)this + 0x1848) = 0;
  *(undefined4 *)((int)this + 0x1844) = 0;
  *(undefined4 *)((int)this + 0x184c) = 0;
  *(undefined ***)((int)this + 0x1850) = &PTR_FUN_004b1acc;
  *(undefined4 *)((int)this + 0x1858) = 0;
  *(undefined4 *)((int)this + 0x1854) = 0;
  *(undefined4 *)((int)this + 0x185c) = 0;
  *(undefined4 *)((int)this + 0x186c) = 0;
  *(undefined ***)((int)this + 0x1864) = &PTR_FUN_004ba830;
  *(undefined4 *)((int)this + 0x1868) = 0;
  *(undefined4 *)((int)this + 0x1870) = 0;
  *(undefined ***)((int)this + 0x1874) = &PTR_FUN_004ba830;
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
  FUN_0049d440((int)this + 0x18b4,0x10,2,FUN_0046e710);
  local_4._0_1_ = 9;
  FUN_0049d440((int)this + 0x18d8,0x10,2,FUN_0046e770);
  *(undefined4 *)((int)this + 0x1900) = 0;
  *(undefined ***)((int)this + 0x18fc) = &PTR_FUN_004ba800;
  *(undefined4 *)((int)this + 0x1904) = 0;
  local_4._0_1_ = 0xb;
  FUN_0047ba80((void *)((int)this + 0x1908));
  FUN_0047ba80((void *)((int)this + 0x190c));
  *(undefined ***)((int)this + 0x1938) = &PTR_FUN_004b1000;
  *(undefined4 *)((int)this + 0x193c) = 0;
  *(undefined4 *)((int)this + 0x1940) = 0;
  local_4._0_1_ = 0xc;
  FUN_0046d150((undefined4 *)((int)this + 0x1944));
  *(undefined ***)((int)this + 0x1d50) = &PTR_FUN_004ba7f8;
  *(undefined4 *)((int)this + 0x1d58) = 0;
  *(undefined4 *)((int)this + 0x1d54) = 0;
  *(undefined4 *)((int)this + 0x1d5c) = 0;
  local_4._0_1_ = 0xe;
  FUN_0047a110((undefined4 *)((int)this + 0x1f8c));
  *(undefined4 *)((int)this + 0x1f8c) = &PTR_FUN_004b1ad8;
  *(undefined ***)((int)this + 0x1f98) = &PTR_FUN_004ba7f4;
  *(undefined4 *)((int)this + 0x1fa0) = 0;
  *(undefined4 *)((int)this + 0x1f9c) = 0;
  *(undefined4 *)((int)this + 0x1fa4) = 0;
  local_4 = CONCAT31(local_4._1_3_,0x10);
  *(undefined ***)this = &PTR_FUN_004ba7f0;
  *(undefined1 *)((int)this + 0x811) = 0;
  *(undefined4 *)((int)this + 0x818) = param_1;
  *(undefined4 *)((int)this + 0x18d4) = 0;
  *(undefined4 *)((int)this + 0x18f8) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x1838) = 0;
  *(undefined4 *)((int)this + 0x1860) = 0;
  *(undefined4 *)((int)this + 0x1d60) = 0;
  uVar13 = FUN_00472af0();
  uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
  *(undefined8 *)((int)this + 0x1920) = uVar13;
  *(undefined4 *)((int)this + 0x1918) = *(undefined4 *)((int)this + 0x1920);
  *(undefined4 *)((int)this + 0x191c) = uVar9;
  *(undefined4 *)((int)this + 0x1910) = *(undefined4 *)((int)this + 0x1918);
  *(undefined4 *)((int)this + 0x1914) = uVar9;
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
  pcVar3 = FUN_00401ab0();
  uVar6 = 0xffffffff;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar7 = 0xffffffff;
  pcVar3 = s__CLASS_004cab6c;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  puVar4 = FUN_00473000(~uVar6 + (~uVar7 - 1),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
  pcVar3 = FUN_00401ab0();
  uVar6 = 0xffffffff;
  do {
    pcVar12 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar12 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar12;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar20 = 8;
  pcVar3 = pcVar12 + -uVar6;
  puVar10 = puVar4;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)puVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    puVar10 = puVar10 + 2;
  }
  iVar18 = 0x1e0;
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)puVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    puVar10 = (ushort *)((int)puVar10 + 1);
  }
  uVar6 = 0xffffffff;
  pcVar3 = s__CLASS_004cab6c;
  do {
    pcVar12 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar12 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar12;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar16 = 0x280;
  iVar8 = -1;
  iVar15 = 3;
  puVar10 = puVar4;
  do {
    puVar11 = puVar10;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    puVar11 = (ushort *)((int)puVar10 + 1);
    uVar2 = *puVar10;
    puVar10 = puVar11;
  } while ((char)uVar2 != '\0');
  pcVar3 = pcVar12 + -uVar6;
  pcVar12 = (char *)((int)puVar11 + -1);
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar12 = pcVar12 + 4;
  }
  pWVar14 = (WNDPROC)0x0;
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar12 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar12 = pcVar12 + 1;
  }
  pcVar3 = FUN_00401ab0();
  iVar20 = FUN_00490151(*(HINSTANCE *)((int)this + 0x818),(char *)puVar4,pcVar3,pWVar14,iVar15,
                        iVar16,iVar18,iVar20);
  if (iVar20 == 0) {
    FUN_0047ba60(s_Unable_to_initialize_DirectDraw__004cab48);
  }
  if (puVar4 != (ushort *)0x0) {
    FUN_004738ac(puVar4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
  }
  lParam = LoadIconA(*(HINSTANCE *)((int)this + 0x818),(LPCSTR)0x66);
  WVar19 = 1;
  UVar17 = 0x80;
  pHVar5 = (HWND)FUN_00490bc8((undefined4 *)0x0);
  SendMessageA(pHVar5,UVar17,WVar19,(LPARAM)lParam);
  lParam_00 = LoadImageA(*(HINSTANCE *)((int)this + 0x818),(LPCSTR)0x66,1,0x10,0x10,0x20);
  WVar19 = 0;
  UVar17 = 0x80;
  pHVar5 = (HWND)FUN_00490bc8((undefined4 *)0x0);
  SendMessageA(pHVar5,UVar17,WVar19,(LPARAM)lParam_00);
  FUN_0048c650(1);
  FUN_0048d5f8(0,0);
  FUN_00490129(0,0x10,0x46ef80);
  FUN_00490129(0,0x201,0x471820);
  FUN_00490129(0,0x204,0x471840);
  FUN_00490129(0,0x100,0x471b10);
  FUN_00490129(0,0x101,0x471bd0);
  FUN_00490129(0,0xf,0x471570);
  FUN_0047b160();
  FUN_00493c10();
  pHVar5 = GetDesktopWindow();
  hDC = GetDC(pHVar5);
  ho = CreateFontA(-0xd,0,0,0,700,0,0,0,0,0,0,0,0x22,s_Arial_004cab40);
  UVar17 = FUN_0049314d((byte *)ho,(int *)((int)this + 0x81c));
  if (UVar17 == 0) {
    FUN_0047ba60(s_Error_importing_windows_font_004cab20);
  }
  DeleteObject(ho);
  if (hDC != (HDC)0x0) {
    pHVar5 = GetDesktopWindow();
    ReleaseDC(pHVar5,hDC);
  }
  iVar20 = FUN_00493641(*(int *)((int)this + 0x81c));
  if (iVar20 == 0) {
    FUN_0047ba60(s_Error_selecting_Storm_font_004cab04);
  }
  FUN_00489abb((uint *)((int)this + 0x814),0);
  *(undefined1 *)((int)this + 0x1f89) = 0;
  *(undefined1 *)((int)this + 0x1f88) = 0;
  *(undefined1 *)((int)this + 0x1f8a) = 0;
  *unaff_FS_OFFSET = local_c;
  return this;
}

