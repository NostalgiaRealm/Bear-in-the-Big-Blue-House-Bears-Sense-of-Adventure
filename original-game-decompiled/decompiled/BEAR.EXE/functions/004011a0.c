/* BEAR.EXE 004011a0 FUN_004011a0 | reconstructed */

undefined4 __thiscall FUN_004011a0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004d1bfc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403f70(DAT_004cf698);
    FUN_00407560(DAT_004cf694,iVar2);
    FUN_004071e0(DAT_004cf694,0);
    FUN_00474c80(*(char **)(param_1 + 0x110));
    return 1;
  }
  return 0;
}

