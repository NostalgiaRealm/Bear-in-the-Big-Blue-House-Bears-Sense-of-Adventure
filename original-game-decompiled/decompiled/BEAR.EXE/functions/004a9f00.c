/* BEAR.EXE 004a9f00 FUN_004a9f00 | reconstructed */

void __cdecl FUN_004a9f00(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004a9ed0(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_004a9ed0(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_004a9ed0(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_004a9ed0(param_1[2],param_2[2],param_1 + 2);
  return;
}

