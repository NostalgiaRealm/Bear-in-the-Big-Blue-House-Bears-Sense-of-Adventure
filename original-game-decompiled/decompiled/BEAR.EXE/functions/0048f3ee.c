/* BEAR.EXE 0048f3ee FUN_0048f3ee | reconstructed */

void __fastcall FUN_0048f3ee(int *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0x42) {
    *param_1 = 0xf00021;
    *param_2 = 0;
  }
  else {
    if (iVar1 == 0xf0001) {
      *param_1 = 0xf00021;
      *param_2 = (uint)(*param_2 == 0);
      return;
    }
    if (iVar1 == 0xff0062) {
      *param_1 = 0xf00021;
      *param_2 = 0xffffffff;
      return;
    }
  }
  return;
}

