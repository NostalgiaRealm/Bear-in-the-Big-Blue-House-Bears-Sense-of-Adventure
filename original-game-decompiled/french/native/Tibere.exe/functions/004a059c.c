/* Tibere.exe 004a059c FUN_004a059c | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004a059c(int param_1,int param_2,double param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  
  dVar1 = (double)CONCAT44(param_2,param_1);
  if ((double)CONCAT44(param_2,param_1) < _DAT_004b48a8) {
    dVar1 = -dVar1;
  }
  dVar2 = _DAT_004c8038;
  if (param_3._4_4_ == 0x7ff00000) {
    if (param_3._0_4_ != 0) {
LAB_004a0627:
      if (param_2 == 0x7ff00000) {
        if (param_1 != 0) {
          return 0;
        }
        if (_DAT_004b48a8 < param_3) goto LAB_004a06c2;
        if (param_3 < _DAT_004b48a8) goto LAB_004a0659;
      }
      else {
        if (param_2 != -0x100000) {
          return 0;
        }
        if (param_1 != 0) {
          return 0;
        }
        iVar3 = FUN_004a06cc(param_3);
        if (_DAT_004b48a8 < param_3) {
          dVar2 = _DAT_004c8038;
          if (iVar3 == 1) {
            dVar2 = -_DAT_004c8038;
          }
          goto LAB_004a06c2;
        }
        if (param_3 < _DAT_004b48a8) {
          dVar2 = _DAT_004c8058;
          if (iVar3 != 1) {
            dVar2 = 0.0;
          }
          goto LAB_004a06c2;
        }
      }
      dVar2 = 1.0;
      goto LAB_004a06c2;
    }
    if (_DAT_004b48a0 < dVar1) goto LAB_004a06c2;
    if (_DAT_004b48a0 <= dVar1) {
LAB_004a05ec:
      *param_4 = _DAT_004c8040;
      return 1;
    }
  }
  else {
    if (param_3 != -INFINITY) goto LAB_004a0627;
    if (dVar1 <= _DAT_004b48a0) {
      if (_DAT_004b48a0 <= dVar1) goto LAB_004a05ec;
      goto LAB_004a06c2;
    }
  }
LAB_004a0659:
  dVar2 = 0.0;
LAB_004a06c2:
  *param_4 = dVar2;
  return 0;
}

