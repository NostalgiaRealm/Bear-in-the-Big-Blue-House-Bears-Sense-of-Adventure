/* Tibere.exe 004943cb FUN_004943cb | reconstructed */

void __fastcall FUN_004943cb(int *param_1,int *param_2)

{
  FUN_0049145f((void *)param_1[10],0x4e2c);
  param_1[9] = param_1[7] + 2;
  FUN_0049425f(param_1,param_2,param_1[7]);
  *param_1 = param_1[2];
  param_1[1] = (1 << ((byte)param_1[2] & 0x1f)) + -1;
  return;
}

