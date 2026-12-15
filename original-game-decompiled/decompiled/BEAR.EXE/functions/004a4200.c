/* BEAR.EXE 004a4200 FUN_004a4200 | reconstructed */

undefined * __cdecl FUN_004a4200(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_14;
  undefined4 uStack_10;
  ushort local_c [6];
  
  pbVar1 = param_1;
  uVar4 = 0;
  uVar2 = FUN_004a7c70(local_c,(int *)&param_1,param_1,0,0,0,0);
  if ((uVar2 & 4) == 0) {
    iVar3 = FUN_004a6cb0(local_c,&local_14);
    if (((uVar2 & 2) != 0) || (iVar3 == 1)) {
      uVar4 = 0x80;
    }
    if (((uVar2 & 1) != 0) || (iVar3 == 2)) {
      uVar4 = uVar4 | 0x100;
    }
  }
  else {
    uVar4 = 0x200;
    local_14 = 0;
    uStack_10 = 0;
  }
  *(uint *)PTR_DAT_004ccfb4 = uVar4;
  *(int *)(PTR_DAT_004ccfb4 + 4) = (int)param_1 - (int)pbVar1;
  *(ulonglong *)(PTR_DAT_004ccfb4 + 0x10) = CONCAT44(uStack_10,local_14);
  return PTR_DAT_004ccfb4;
}

