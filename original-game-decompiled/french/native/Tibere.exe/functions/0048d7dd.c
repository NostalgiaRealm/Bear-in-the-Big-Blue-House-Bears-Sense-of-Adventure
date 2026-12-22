/* Tibere.exe 0048d7dd FUN_0048d7dd | reconstructed */

undefined4
FUN_0048d7dd(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 *param_7,int *param_8)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if ((((((param_1 == (undefined4 *)0x0 || param_2 == 0) || param_3 == 0) || param_5 == 0) ||
       param_6 == 0) || param_7 == (undefined4 *)0x0) || param_8 == (int *)0x0) {
    FUN_00491410(0x57);
  }
  else {
    iVar1 = FUN_0048d8d9(0x824,0);
    if (iVar1 != 0) {
      uVar3 = param_2 * param_3 * param_4 >> 3;
      puVar2 = FUN_0046f980(uVar3,(uint *)"sgdi.cpp",0xf1,0);
      FUN_0049142f((undefined4 *)puVar2,param_1,uVar3);
      FUN_0049142f((undefined4 *)(iVar1 + 0x24),param_7,0x800);
      *(ushort **)(iVar1 + 0xc) = puVar2;
      *(int *)(iVar1 + 0x14) = param_6;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(int *)(iVar1 + 0x10) = param_5;
      *(int *)(iVar1 + 0x18) = param_2;
      *(undefined4 *)(iVar1 + 0x1c) = 1;
      param_3 = 1;
      if (1 < param_2 / param_5) {
        do {
          param_3 = param_3 << 1;
          *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) << 1;
          *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
        } while (param_3 < param_2 / param_5);
      }
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + -1;
      if (param_8 == (int *)0x0) {
        return 1;
      }
      *param_8 = iVar1;
      return 1;
    }
  }
  return 0;
}

