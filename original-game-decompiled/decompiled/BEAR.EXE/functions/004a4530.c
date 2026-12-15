/* BEAR.EXE 004a4530 FUN_004a4530 | reconstructed */

undefined4 __cdecl FUN_004a4530(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  
  bVar2 = FUN_004a77c0(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    if (param_1 == (undefined4 *)&DAT_004cc690) {
      iVar4 = 0;
    }
    else {
      if (param_1 != (undefined4 *)&DAT_004cc6b0) {
        return 0;
      }
      iVar4 = 1;
    }
    DAT_004d2f18 = DAT_004d2f18 + 1;
    if ((param_1[3] & 0x10c) == 0) {
      if ((&DAT_004d32c8)[iVar4] == 0) {
        iVar3 = FUN_004a3f70(0x1000);
        (&DAT_004d32c8)[iVar4] = iVar3;
        if (iVar3 == 0) {
          return 0;
        }
      }
      uVar1 = (&DAT_004d32c8)[iVar4];
      param_1[6] = 0x1000;
      param_1[2] = uVar1;
      *param_1 = uVar1;
      param_1[1] = 0x1000;
      param_1[3] = param_1[3] | 0x1102;
      return 1;
    }
  }
  return 0;
}

