/* BEAR.EXE 0049006e FUN_0049006e | reconstructed */

undefined4 __fastcall FUN_0049006e(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_4 == 0) {
    FUN_00496897(0x57);
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0048fe65(param_2);
    if (iVar2 == 0) {
      FUN_004900ae(param_2);
    }
    uVar1 = FUN_0048fa41(param_1,param_2,param_3,0,param_4);
  }
  return uVar1;
}

