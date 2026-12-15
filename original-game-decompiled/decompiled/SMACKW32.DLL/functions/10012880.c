/* SMACKW32.DLL 10012880 FUN_10012880 | reconstructed */

void __cdecl FUN_10012880(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  uint uVar4;
  
  DAT_10014bd0._0_2_ = (short)param_1[0x3404];
  uVar3 = CONCAT11(*param_2,*param_2);
  *(undefined2 *)((int)param_1 + 0xd026) = uVar3;
  *(undefined2 *)((int)param_1 + 0xd036) = uVar3;
  puVar2 = (uint *)((int)param_1 + *param_1 + 0xd068);
  for (uVar4 = (uint)param_1[1] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      *(ushort *)((int)puVar2 + 2) = CONCAT11(param_2[uVar1 >> 8 & 0xff],param_2[uVar1 & 0xff]);
    }
    puVar2 = puVar2 + 1;
  }
  puVar2 = (uint *)((int)param_1 + *param_1 + param_1[1] + 0xd068);
  for (uVar4 = (uint)param_1[2] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      *(ushort *)((int)puVar2 + 2) = CONCAT11(param_2[uVar1 >> 8 & 0xff],param_2[uVar1 & 0xff]);
    }
    puVar2 = puVar2 + 1;
  }
  puVar2 = (uint *)((int)param_1 + *param_1 + param_1[1] + param_1[2] + 0xd068);
  for (uVar4 = (uint)param_1[3] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if (((short)DAT_10014bd0 != (short)uVar1) && ((uVar1 & 3) == 3)) {
      *(undefined1 *)((int)puVar2 + 3) = param_2[uVar1 >> 8 & 0xff];
    }
    puVar2 = puVar2 + 1;
  }
  return;
}

