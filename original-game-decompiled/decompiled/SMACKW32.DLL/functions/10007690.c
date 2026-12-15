/* SMACKW32.DLL 10007690 FUN_10007690 | reconstructed */

void __cdecl FUN_10007690(int *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
LAB_100076a0:
  uVar2 = 0;
  piVar3 = param_1;
  if (*param_3 == 0) {
    return;
  }
  do {
    if (uVar2 != param_2) {
      if ((*piVar3 == param_1[param_2]) && (piVar3[2] == param_1[param_2 + 2])) {
        if (param_1[param_2 + 1] == piVar3[3]) {
          param_1[uVar2 + 3] = param_1[param_2 + 3];
          goto LAB_1000772b;
        }
        if (piVar3[1] == param_1[param_2 + 3]) break;
      }
      else if ((piVar3[1] == param_1[param_2 + 1]) && (piVar3[3] == param_1[param_2 + 3])) {
        if (piVar3[2] == param_1[param_2]) {
          param_1[uVar2 + 2] = param_1[param_2 + 2];
          goto LAB_1000772b;
        }
        if (param_1[param_2 + 2] == *piVar3) {
          param_1[uVar2] = param_1[param_2];
          goto LAB_1000772b;
        }
      }
    }
    uVar2 = uVar2 + 4;
    piVar3 = piVar3 + 4;
    if (*param_3 <= uVar2) {
      return;
    }
  } while( true );
  param_1[uVar2 + 1] = param_1[param_2 + 1];
LAB_1000772b:
  uVar1 = *param_3;
  *param_3 = uVar1 - 4;
  piVar3 = param_1 + param_2 + 4;
  piVar4 = param_1 + param_2;
  for (uVar1 = (uVar1 - 4) - param_2 & 0x3fffffff; param_2 = uVar2, uVar1 != 0; uVar1 = uVar1 - 1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  goto LAB_100076a0;
}

