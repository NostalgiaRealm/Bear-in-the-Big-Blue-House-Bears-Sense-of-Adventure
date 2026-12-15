/* BEAR.EXE 00498495 FUN_00498495 | reconstructed */

undefined4
FUN_00498495(uint *param_1,int param_2,byte *param_3,uint param_4,ushort *param_5,int *param_6,
            uint *param_7)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar4;
  undefined4 uVar5;
  
  puVar1 = param_7;
  uVar5 = 0;
  if (param_5 != (ushort *)0x0) {
    param_5[0] = 0;
    param_5[1] = 0;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = 0;
  }
  if ((param_4 == 0) && (param_3 != (byte *)0x0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  if ((uVar4 & -(uint)((char)*param_1 != '\0' && param_1 != (uint *)0x0)) == 0) {
    FUN_00496897(0x57);
  }
  else {
    iVar3 = FUN_0048cce7(param_1,&param_7);
    if (iVar3 != 0) {
      iVar3 = 0;
      bVar2 = FUN_0048d0eb((ushort *)param_7,(ushort *)&param_1,(ushort *)0x2,(int *)0x0,0);
      if (CONCAT31(extraout_var,bVar2) != 0) {
        FUN_0048d4d7(param_7,-2,(int *)0x0,1);
        bVar2 = FUN_0049847a((short)param_1);
        iVar3 = CONCAT31(extraout_var_00,bVar2);
      }
      if (iVar3 == 1) {
        uVar5 = FUN_00498573((ushort *)param_7,param_2,(undefined4 *)param_3,param_4,param_5,param_6
                             ,puVar1);
      }
      else if (iVar3 == 2) {
        uVar5 = FUN_004986d3((ushort *)param_7,param_2,param_3,param_4,(int *)param_5,param_6,puVar1
                            );
      }
      FUN_0048b168(param_7);
      return uVar5;
    }
  }
  return 0;
}

