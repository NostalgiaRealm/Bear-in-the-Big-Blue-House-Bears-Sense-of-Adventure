/* Tibere.exe 004939a3 FUN_004939a3 | reconstructed */

undefined4
FUN_004939a3(uint *param_1,int param_2,byte *param_3,uint param_4,ushort *param_5,int *param_6,
            uint *param_7)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  HANDLE pvVar4;
  undefined3 extraout_var;
  uint uVar5;
  undefined4 uVar6;
  
  puVar1 = param_7;
  uVar6 = 0;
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
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
  }
  if ((-(uint)((char)*param_1 != '\0' && param_1 != (uint *)0x0) & uVar5) == 0) {
    FUN_00491410(0x57);
  }
  else {
    iVar3 = FUN_00487b26(param_1,&param_7);
    if (iVar3 != 0) {
      iVar3 = 0;
      pvVar4 = FUN_00487ede((ushort *)param_7,(ushort *)&param_1,(ushort *)0x2,(int *)0x0,0);
      if (pvVar4 != (HANDLE)0x0) {
        FUN_004882c9(param_7,-2,(int *)0x0,1);
        bVar2 = FUN_00493988((short)param_1);
        iVar3 = CONCAT31(extraout_var,bVar2);
      }
      if (iVar3 == 1) {
        uVar6 = FUN_00493a81((ushort *)param_7,param_2,(undefined4 *)param_3,param_4,param_5,param_6
                             ,puVar1);
      }
      else if (iVar3 == 2) {
        uVar6 = FUN_00493bdf((ushort *)param_7,param_2,param_3,param_4,(int *)param_5,param_6,puVar1
                            );
      }
      FUN_0048604d(param_7);
      return uVar6;
    }
  }
  return 0;
}

