/* SMACKW32.DLL 10012960 FUN_10012960 | reconstructed */

void __cdecl FUN_10012960(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  
  DAT_10014bd0._0_2_ = (short)param_1[0x3404];
  uVar2 = CONCAT11(*param_2,*param_2);
  *(undefined2 *)((int)param_1 + 0xd026) = uVar2;
  *(undefined2 *)((int)param_1 + 0xd036) = uVar2;
  puVar4 = (uint *)((int)param_1 + *param_1 + 0xd068);
  for (uVar3 = (uint)param_1[1] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      param_2[uVar1 & 0xff] = 1;
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  puVar4 = (uint *)((int)param_1 + *param_1 + param_1[1] + 0xd068);
  for (uVar3 = (uint)param_1[2] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      param_2[uVar1 & 0xff] = 1;
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  puVar4 = (uint *)((int)param_1 + *param_1 + param_1[1] + param_1[2] + 0xd068);
  for (uVar3 = (uint)param_1[3] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if (((short)DAT_10014bd0 != (short)uVar1) && ((uVar1 & 3) == 3)) {
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  return;
}

