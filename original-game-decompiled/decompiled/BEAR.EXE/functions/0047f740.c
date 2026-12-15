/* BEAR.EXE 0047f740 FUN_0047f740 | reconstructed */

void __fastcall FUN_0047f740(int *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004af733;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = (int)&PTR_FUN_004bb460;
  piVar1 = (int *)param_1[0x10];
  local_4 = 1;
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 9) != '\0')) {
    (**(code **)(*piVar1 + 0x30))();
    FUN_0047b3d0((void *)(DAT_004cfa48 + 0x820),param_1[0x10]);
    if ((undefined4 *)param_1[0x10] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x10])(1);
      param_1[0x10] = 0;
    }
  }
  if ((DAT_004cf7fc != '\0') && (DAT_004d1ad0 != (void *)0x0)) {
    FUN_00475730(DAT_004d1ad0,(int)param_1,(char *)0x0);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_0047a240(param_1 + 0x1d);
  local_4 = 0xffffffff;
  FUN_004698c0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

