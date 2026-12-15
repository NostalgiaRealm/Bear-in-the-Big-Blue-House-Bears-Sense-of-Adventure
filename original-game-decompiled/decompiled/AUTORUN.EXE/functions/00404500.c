/* AUTORUN.EXE 00404500 FUN_00404500 | reconstructed */

short __thiscall FUN_00404500(void *this,LPCSTR param_1,int *param_2,LPCSTR param_3,LPCSTR param_4)

{
  undefined2 uVar1;
  short sVar2;
  LPCSTR pCVar3;
  byte *pbVar4;
  int iVar5;
  void *this_00;
  void *this_01;
  byte local_10 [16];
  
  pCVar3 = param_4;
  if (param_4 == (LPCSTR)0x0) {
    pCVar3 = *(LPCSTR *)this;
  }
  sVar2 = FUN_004044b0(this,param_1,(LPSTR)local_10,0x10,&DAT_0041251c,param_3,pCVar3);
  uVar1 = DAT_00412520;
  if ((0xd < sVar2) || (sVar2 < 3)) {
    return -1;
  }
  param_2[1] = 0;
  *param_2 = 0;
  param_4 = (LPCSTR)CONCAT22(param_4._2_2_,uVar1);
  pbVar4 = (byte *)FUN_00407ca5(local_10,(byte *)&param_4);
  if (pbVar4 == (byte *)0x0) {
    return -2;
  }
  iVar5 = FUN_00407c0f(this_00,pbVar4);
  *param_2 = iVar5;
  pbVar4 = (byte *)FUN_00407ca5((byte *)0x0,(byte *)&param_4);
  if (pbVar4 == (byte *)0x0) {
    return -3;
  }
  iVar5 = FUN_00407c0f(this_01,pbVar4);
  param_2[1] = iVar5;
  return sVar2;
}

