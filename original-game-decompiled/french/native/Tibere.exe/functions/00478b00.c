/* Tibere.exe 00478b00 FUN_00478b00 | reconstructed */

undefined4 __fastcall FUN_00478b00(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[1] != 0) {
    if ((char)param_1[2] == '\0') {
      (**(code **)(*param_1 + 0x160))();
    }
    else {
      (**(code **)(*param_1 + 0x164))();
    }
    CloseHandle((HANDLE)param_1[1]);
  }
  uVar1 = (**(code **)(*param_1 + 8))();
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

