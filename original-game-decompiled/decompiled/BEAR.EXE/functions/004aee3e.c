/* BEAR.EXE 004aee3e FUN_004aee3e | reconstructed */

void FUN_004aee3e(void)

{
  int *piVar1;
  int *piVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  piVar2 = *(int **)(unaff_EBP + -0x60);
  pcStack_8 = FUN_004af733;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar2 = (int)&PTR_FUN_004bb460;
  piVar1 = (int *)piVar2[0x10];
  uStack_4 = 1;
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 9) != '\0')) {
    (**(code **)(*piVar1 + 0x30))();
    FUN_0047b3d0((void *)(DAT_004cfa48 + 0x820),piVar2[0x10]);
    if ((undefined4 *)piVar2[0x10] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar2[0x10])(1);
      piVar2[0x10] = 0;
    }
  }
  if ((DAT_004cf7fc != '\0') && (DAT_004d1ad0 != (void *)0x0)) {
    FUN_00475730(DAT_004d1ad0,(int)piVar2,(char *)0x0);
  }
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_0047a240(piVar2 + 0x1d);
  uStack_4 = 0xffffffff;
  FUN_004698c0(piVar2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

