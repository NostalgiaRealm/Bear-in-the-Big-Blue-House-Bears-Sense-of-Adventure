/* Tibere.exe 00401160 FUN_00401160 | reconstructed */

undefined4 __thiscall FUN_00401160(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc70);
  if (cVar1 != '\0') {
    FUN_00471170(*(char **)(param_1 + 0x110));
    return 1;
  }
  return 0;
}

