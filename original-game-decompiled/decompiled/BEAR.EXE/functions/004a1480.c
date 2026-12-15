/* BEAR.EXE 004a1480 FUN_004a1480 | reconstructed */

void FUN_004a1480(int param_1,uint *param_2,byte *param_3)

{
  uint uStack_8;
  uint uStack_4;
  
  if (param_1 != 0) {
    FUN_004a6cf0(&uStack_8,param_3);
    *param_2 = uStack_8;
    param_2[1] = uStack_4;
    return;
  }
  FUN_004a6d30((uint *)&param_3,param_3);
  *param_2 = (uint)param_3;
  return;
}

