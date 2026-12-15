/* BEAR.EXE 0047ee30 FUN_0047ee30 | reconstructed */

void __thiscall FUN_0047ee30(void *param_1,float param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *this;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 auStack_24 [3];
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af690;
  *unaff_FS_OFFSET = &uStack_c;
  uVar3 = DAT_004cf824;
  piVar2 = (int *)FUN_0046d320((void *)(DAT_004cfa48 + 0x1944),*(int *)((int)param_1 + 0xa8));
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar3);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
    if (piVar2 != (int *)0x0) {
      this = FUN_0047e470(param_1,auStack_24,param_2);
      uStack_4 = 0;
      uVar3 = FUN_004014c0(this,auStack_18,(int)param_1 + 0xb0);
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      (**(code **)(*piVar2 + 0x78))(uVar3);
    }
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

