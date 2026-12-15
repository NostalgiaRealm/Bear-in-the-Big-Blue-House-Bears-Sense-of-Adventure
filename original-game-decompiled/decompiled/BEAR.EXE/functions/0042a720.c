/* BEAR.EXE 0042a720 FUN_0042a720 | reconstructed */

void __fastcall FUN_0042a720(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_00404340(DAT_004cf698,s_TinCan_004c5768);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404340(DAT_004cf698,s_Glass_004c5760);
    if (cVar1 == '\0') {
      cVar1 = FUN_00404340(DAT_004cf698,&DAT_004c575c);
      if (cVar1 != '\0') {
        param_1[0x47] = (int)s_ShakeFromPot_004c8974;
      }
    }
    else {
      param_1[0x47] = (int)s_ShakeFromGlass_004c8984;
    }
  }
  else {
    param_1[0x47] = (int)s_ShakeFromTinCan_004c8994;
  }
  if (param_1[0x47] != 0) {
    *(undefined1 *)(param_1 + 0x59) = 1;
    (**(code **)(*param_1 + 0x17c))();
    (**(code **)(*(int *)param_1[0x25] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x25],param_1[1],4);
    FUN_0042a7f0(param_1,2,param_1[1],2);
  }
  return;
}

