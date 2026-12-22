/* Tibere.exe 00478310 FUN_00478310 | reconstructed */

void __thiscall FUN_00478310(void *this,undefined4 param_1,char *param_2)

{
  HANDLE hFindFile;
  BOOL BVar1;
  int unaff_retaddr;
  undefined4 uStack_17c;
  undefined4 uStack_15c;
  undefined1 local_158 [8];
  _WIN32_FIND_DATAA _Stack_150;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a955b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004769d0(local_158,param_2);
  local_4 = 0;
  (**(code **)(*(int *)this + 0x30))();
  pcStack_8 = (code *)0xffffffff;
  FUN_00476a80(&uStack_15c);
  if (*(undefined4 **)(unaff_retaddr + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_retaddr + 0xc))();
    *(undefined4 *)(unaff_retaddr + 0xc) = 0;
  }
  *(undefined4 *)(unaff_retaddr + 8) = 0;
  *(undefined4 *)(unaff_retaddr + 4) = 0;
  uStack_17c = 0x478393;
  hFindFile = FindFirstFileA(*(LPCSTR *)((int)this + 4),&_Stack_150);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      FUN_004769d0(&uStack_17c,_Stack_150.cFileName);
      FUN_00404ba0(unaff_retaddr);
      uStack_17c = 0x4783c2;
      BVar1 = FindNextFileA(hFindFile,&_Stack_150);
    } while (BVar1 != 0);
  }
  (**(code **)(*(int *)this + 0x34))();
  ExceptionList = pvStack_10;
  return;
}

