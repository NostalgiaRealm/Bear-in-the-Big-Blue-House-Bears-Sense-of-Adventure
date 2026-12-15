/* BEAR.EXE 004a61c0 FUN_004a61c0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004a61c0(double param_1,double param_2,double *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  int iVar5;
  
  dVar4 = param_1;
  if (param_1 < _DAT_004bdb78) {
    param_1 = -param_1;
  }
  if (param_2 == INFINITY) {
    if (_DAT_004bdb80 < param_1) {
      *(undefined4 *)param_3 = DAT_004cd090;
      *(undefined4 *)((int)param_3 + 4) = DAT_004cd094;
      return 0;
    }
    if (param_1 < _DAT_004bdb80) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)((int)param_3 + 4) = 0;
      return 0;
    }
  }
  else {
    if (param_2 != -INFINITY) {
      if (dVar4 == INFINITY) {
        if (_DAT_004bdb78 < param_2) {
          *(undefined4 *)param_3 = DAT_004cd090;
          *(undefined4 *)((int)param_3 + 4) = DAT_004cd094;
          return 0;
        }
        bVar1 = param_2 < _DAT_004bdb78;
        *(undefined4 *)param_3 = 0;
        if (bVar1) {
          *(undefined4 *)((int)param_3 + 4) = 0;
          return 0;
        }
      }
      else {
        if (dVar4 != -INFINITY) {
          return 0;
        }
        iVar5 = FUN_004a63f0(param_2);
        uVar3 = DAT_004cd0b4;
        uVar2 = DAT_004cd094;
        if (_DAT_004bdb78 < param_2) {
          if (iVar5 != 1) {
            *(undefined4 *)param_3 = DAT_004cd090;
            *(undefined4 *)((int)param_3 + 4) = uVar2;
            return 0;
          }
          *param_3 = -(double)CONCAT44(DAT_004cd094,DAT_004cd090);
          return 0;
        }
        if (param_2 < _DAT_004bdb78) {
          if (iVar5 != 1) {
            *(undefined4 *)param_3 = 0;
            *(undefined4 *)((int)param_3 + 4) = 0;
            return 0;
          }
          *(undefined4 *)param_3 = DAT_004cd0b0;
          *(undefined4 *)((int)param_3 + 4) = uVar3;
          return 0;
        }
        *(undefined4 *)param_3 = 0;
      }
      *(undefined4 *)((int)param_3 + 4) = 0x3ff00000;
      return 0;
    }
    if (_DAT_004bdb80 < param_1) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)((int)param_3 + 4) = 0;
      return 0;
    }
    if (param_1 < _DAT_004bdb80) {
      *(undefined4 *)param_3 = DAT_004cd090;
      *(undefined4 *)((int)param_3 + 4) = DAT_004cd094;
      return 0;
    }
  }
  *(undefined4 *)param_3 = DAT_004cd098;
  *(undefined4 *)((int)param_3 + 4) = DAT_004cd09c;
  return 1;
}

