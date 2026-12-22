/* Tibere.exe 004011a0 FUN_004011a0 | reconstructed */

undefined4 __thiscall FUN_004011a0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc70);
  if (cVar1 != '\0') {
    iVar2 = FUN_004038c0(DAT_004ca728);
    FUN_00406e00(DAT_004ca724,iVar2);
    FUN_00406a80(DAT_004ca724,0);
    FUN_00471170(*(char **)(param_1 + 0x110));
    return 1;
  }
  return 0;
}

