/* Tibere.exe 0045fa20 FUN_0045fa20 | reconstructed */

int __thiscall FUN_0045fa20(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint3 uVar2;
  uint3 extraout_var;
  
  uVar1 = FUN_004675d0(param_1,param_2);
  uVar2 = (uint3)((uint)uVar1 >> 8);
  if ((char)uVar1 != '\0') {
    if (*(char *)((int)param_1 + 0xda) != '\0') {
      (**(code **)(*param_1 + 0xc4))(0xffffffff);
      uVar2 = extraout_var;
    }
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

