/* Tibere.exe 0048ae0e FUN_0048ae0e | reconstructed */

undefined4 __fastcall FUN_0048ae0e(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_4 == 0) {
    FUN_00491410(0x57);
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0048ac05(param_2);
    if (iVar2 == 0) {
      FUN_0048ae4e(param_2);
    }
    uVar1 = FUN_0048a81f(param_1,param_2,param_3,0,param_4);
  }
  return uVar1;
}

