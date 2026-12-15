/* AUTORUN.EXE 004017b0 FUN_004017b0 | reconstructed */

void __thiscall FUN_004017b0(void *this,HWND param_1)

{
  HDC hdc;
  int *piVar1;
  HWND hWnd;
  HGDIOBJ h;
  HPALETTE pHVar2;
  void *this_00;
  HGDIOBJ unaff_EBX;
  HPALETTE unaff_EBP;
  HDC pHVar3;
  undefined1 *puVar4;
  int nIndex;
  BOOL BVar5;
  undefined1 auStack_48 [12];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  HWND pHStack_4;
  
  BeginPaint(param_1,(LPPAINTSTRUCT)(auStack_48 + 8));
  hdc = CreateCompatibleDC((HDC)auStack_48._8_4_);
  piVar1 = (int *)FUN_004016f0((int)this);
  nIndex = -0x15;
  hWnd = (HWND)(**(code **)(*piVar1 + 0x10))();
  h = (HGDIOBJ)GetWindowLongA(hWnd,nIndex);
  auStack_48._4_4_ = SelectObject(hdc,h);
  BVar5 = 0;
  pHVar2 = (HPALETTE)(**(code **)(*(int *)((int)this + 0x48) + 0x18))();
  auStack_48._0_4_ = SelectPalette(hdc,pHVar2,BVar5);
  RealizePalette(hdc);
  (**(code **)(*(int *)((int)this + 0x90) + 8))(hdc,&iStack_38);
  puVar4 = auStack_48 + 8;
  pHVar3 = hdc;
  this_00 = (void *)FUN_00402770((int)this);
  FUN_004064d0(this_00,pHVar3,puVar4);
  BVar5 = 0;
  pHVar2 = (HPALETTE)(**(code **)(*(int *)((int)this + 0x48) + 0x18))();
  pHVar2 = SelectPalette((HDC)auStack_48._0_4_,pHVar2,BVar5);
  RealizePalette((HDC)auStack_48._0_4_);
  BitBlt((HDC)auStack_48._0_4_,auStack_48._8_4_,iStack_3c,iStack_38 - auStack_48._8_4_,
         iStack_34 - iStack_3c,hdc,auStack_48._8_4_,iStack_3c,0xcc0020);
  SelectPalette((HDC)auStack_48._0_4_,pHVar2,0);
  SelectPalette(hdc,unaff_EBP,0);
  SelectObject(hdc,unaff_EBX);
  DeleteDC(hdc);
  EndPaint(pHStack_4,(PAINTSTRUCT *)auStack_48);
  return;
}

