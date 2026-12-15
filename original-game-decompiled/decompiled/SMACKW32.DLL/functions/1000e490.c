/* SMACKW32.DLL 1000e490 FUN_1000e490 | reconstructed */

void __fastcall FUN_1000e490(undefined4 param_1,int *param_2)

{
  uint *in_EAX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint unaff_EBP;
  uint uVar1;
  uint uVar2;
  uint *unaff_ESI;
  
  DAT_10014bc0 = DAT_10014bc0 + -1;
  if (DAT_10014bc0 == '\0') {
    unaff_EBP = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    DAT_10014bc0 = ' ';
  }
  uVar1 = unaff_EBP >> 1;
  if ((unaff_EBP & 1) == 0) {
    *param_2 = 0;
    param_2[1] = (int)in_EAX;
    param_2[2] = (int)in_EAX;
    param_2[3] = (int)in_EAX;
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    if (DAT_10014bc0 == '\0') {
      uVar1 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = ' ';
    }
    uVar2 = uVar1 >> 1;
    if ((uVar1 & 1) != 0) {
      FUN_1000e000();
      param_1 = extraout_ECX;
    }
    DAT_10014bc0 = DAT_10014bc0 + -1;
    if (DAT_10014bc0 == '\0') {
      uVar2 = *unaff_ESI;
      DAT_10014bc0 = ' ';
    }
    if ((uVar2 & 1) != 0) {
      FUN_1000e000();
      param_1 = extraout_ECX_00;
    }
    FUN_1000e140(param_1,param_2);
    FUN_1000e420(extraout_ECX_01,in_EAX);
  }
  return;
}

