/* SMACKW32.DLL 1000e530 FUN_1000e530 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_1000e530(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  DAT_10015130 = param_1;
  DAT_10015134 = param_2;
  DAT_10015138 = param_3;
  DAT_1001513c = param_4;
  DAT_10015140 = param_5;
  DAT_10015144 = param_6;
  DAT_10014b7c = param_1;
  DAT_10014b80 = param_1 + 0x200;
  DAT_10014bc0 = 1;
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  _DAT_10014b94 = param_2;
  FUN_1000e490(this,&DAT_10014b00);
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  FUN_1000e490(extraout_ECX,&DAT_10014b10);
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  FUN_1000e490(extraout_ECX_00,(int *)&DAT_10014b20);
  _DAT_10014bb0 = 10;
  DAT_10014bb4 = 0x400;
  FUN_1000e490(extraout_ECX_01,(int *)&DAT_10014b30);
  puVar5 = DAT_10015134;
  *DAT_10015134 = DAT_10015138;
  puVar5[1] = DAT_1001513c;
  puVar5[2] = DAT_10015140;
  puVar5[3] = DAT_10015144;
  puVar4 = &DAT_10014b00;
  puVar5 = puVar5 + 0x3405;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar7 = DAT_10015130;
  for (iVar3 = 0x800; piVar6 = DAT_10015130, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  FUN_1000e880();
  FUN_1000e880();
  FUN_1000e880();
  FUN_1000e880();
  iVar3 = 0x800;
  do {
    piVar7 = piVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    piVar7 = piVar6 + 1;
    iVar1 = *piVar6;
    piVar6 = piVar7;
  } while (iVar1 == -1);
  uVar2 = piVar7[-1] ^ 0xffffffff;
  iVar3 = 0;
  if (uVar2 != 0) {
    for (; (uVar2 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
    }
  }
  DAT_10014bd0._0_2_ = ((short)(piVar7 + -1) - (short)DAT_10015130) * 8 + (short)iVar3;
  *(short *)(DAT_10015134 + 0x3404) = (short)DAT_10014bd0;
  FUN_1000e8b0();
  FUN_1000e8b0();
  FUN_1000e8b0();
  FUN_1000e8b0();
  return;
}

