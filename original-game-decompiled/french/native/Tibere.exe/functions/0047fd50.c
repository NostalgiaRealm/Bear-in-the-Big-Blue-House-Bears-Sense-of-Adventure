/* Tibere.exe 0047fd50 FUN_0047fd50 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x0047fe2c) */
/* WARNING: Removing unreachable block (ram,0x0047fe34) */

undefined1 __thiscall FUN_0047fd50(void *this,int param_1)

{
  char cVar1;
  void *pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9da0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar1 = (**(code **)(*(int *)this + 0x30))();
  if (cVar1 == '\0') {
    ExceptionList = pvStack_18;
    return 0;
  }
  if (*(int *)(param_1 + 0x3c) == 0xd) {
    if (*(int *)((int)this + 0x48) != 0) {
      FUN_00401e40((undefined4 *)&stack0xffffffb0);
      FUN_0046daa0(DAT_004caacc,(int *)&stack0xffffffb0,*(int *)((int)this + 0x48));
      FUN_004762f0((undefined4 *)&stack0xffffffb0);
    }
  }
  else {
    cVar1 = (**(code **)(*(int *)this + 0xe0))(param_1);
    if (cVar1 == '\0') {
      ExceptionList = pvStack_18;
      return 0;
    }
  }
  ExceptionList = pvStack_18;
  return 1;
}

