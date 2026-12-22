/* Tibere.exe 00467bb0 FUN_00467bb0 | reconstructed */

void __fastcall FUN_00467bb0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)((int)param_1 + 0x69) = 1;
  (**(code **)(*param_1 + 0xe8))();
  iVar1 = param_1[0x15];
  if (-1 < iVar1 + -1) {
    iVar2 = (iVar1 + -1) * 0x18;
    do {
      (**(code **)(*param_1 + 0xec))(0,param_1[0x17] + iVar2);
      iVar2 = iVar2 + -0x18;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((undefined4 *)param_1[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x17])(3);
    param_1[0x17] = 0;
  }
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  FUN_0046cfc0(DAT_004caacc,param_1,0);
  return;
}

