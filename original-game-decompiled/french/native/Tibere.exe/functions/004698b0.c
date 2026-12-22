/* Tibere.exe 004698b0 FUN_004698b0 | reconstructed */

uint __cdecl FUN_004698b0(int *param_1,undefined4 param_2,undefined1 param_3)

{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = in_EAX & 0xffffff00;
  switch(param_3) {
  case 0:
    return CONCAT31((int3)(in_EAX >> 8),1);
  case 1:
    uVar1 = (**(code **)(*param_1 + 0xf0))(param_2);
    return uVar1;
  case 2:
    uVar1 = (**(code **)(*param_1 + 0xec))(param_2);
    return uVar1;
  case 3:
    uVar2 = (**(code **)(*param_1 + 0xe8))(param_2);
  }
  return uVar2;
}

