/* Tibere.exe 0049f777 FUN_0049f777 | reconstructed */

float10 __cdecl
FUN_0049f777(uint param_1,uint param_2,undefined8 param_3,double param_4,uint param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_5c [14];
  uint local_24;
  
  bVar1 = FUN_0049fac2(param_1,&param_4,param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_24 = local_24 & 0xfffffffe;
    FUN_0049f80f(local_5c,&param_5,param_1,param_2,&param_3,&param_4);
  }
  iVar2 = FUN_0049fdac((byte)param_1);
  if ((DAT_004ca2d8 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_0049fcd9(iVar2,param_2);
    return fVar3;
  }
  FUN_0049fd61(iVar2);
  FUN_0049ff4c();
  return (float10)param_4;
}

