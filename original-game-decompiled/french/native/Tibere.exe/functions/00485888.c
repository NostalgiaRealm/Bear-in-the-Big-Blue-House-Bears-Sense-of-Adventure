/* Tibere.exe 00485888 FUN_00485888 | reconstructed */

undefined4
FUN_00485888(int param_1,int param_2,char *param_3,uint param_4,ushort *param_5,uint param_6,
            int *param_7)

{
  undefined4 uVar1;
  
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  if (((param_1 == 0 || param_2 == 0) || param_3 == (char *)0x0) || param_7 == (int *)0x0) {
    FUN_00491410(0x57);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004858e3(param_1,param_2,param_3,param_4,param_5,param_6,0,param_7);
  }
  return uVar1;
}

