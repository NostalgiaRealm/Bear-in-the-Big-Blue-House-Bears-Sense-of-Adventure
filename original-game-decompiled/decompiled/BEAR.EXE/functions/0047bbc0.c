/* BEAR.EXE 0047bbc0 FUN_0047bbc0 | reconstructed */

void __thiscall FUN_0047bbc0(void *this,undefined4 param_1,char *param_2)

{
  HANDLE hFindFile;
  BOOL BVar1;
  int unaff_EBX;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int unaff_retaddr;
  undefined4 uStack_180;
  undefined4 uStack_15c;
  undefined1 local_158 [8];
  _WIN32_FIND_DATAA _Stack_150;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af42b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_0047a190(local_158,param_2);
  iVar2 = *(int *)this;
  local_4 = 0;
  (**(code **)(iVar2 + 0x30))();
  pcStack_8 = (code *)0xffffffff;
  FUN_0047a240(&uStack_15c);
  if (*(undefined4 **)(unaff_retaddr + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_retaddr + 0xc))();
    *(undefined4 *)(unaff_retaddr + 0xc) = 0;
  }
  *(undefined4 *)(unaff_retaddr + 8) = 0;
  *(undefined4 *)(unaff_retaddr + 4) = 0;
  uStack_180 = 0x47bc47;
  hFindFile = FindFirstFileA(*(LPCSTR *)((int)this + 4),&_Stack_150);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      FUN_0047a190(&uStack_180,_Stack_150.cFileName);
      FUN_004058d0(unaff_retaddr);
      uStack_180 = 0x47bc76;
      BVar1 = FindNextFileA(hFindFile,&_Stack_150);
      iVar2 = unaff_EBX;
    } while (BVar1 != 0);
  }
  (**(code **)(iVar2 + 0x34))();
  *unaff_FS_OFFSET = uStack_10;
  return;
}

