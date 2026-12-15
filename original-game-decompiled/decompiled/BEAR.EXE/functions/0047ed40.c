/* BEAR.EXE 0047ed40 FUN_0047ed40 | reconstructed */

void __thiscall FUN_0047ed40(void *param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *this;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_30 [8];
  undefined4 auStack_28 [3];
  undefined4 auStack_1c [3];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af670;
  *unaff_FS_OFFSET = &uStack_c;
  *(int *)((int)param_1 + 0xa8) = param_2;
  uVar1 = DAT_004cf824;
  if (*(char *)((int)param_1 + 0xac) == '\0') {
    *(undefined4 *)((int)param_1 + 0xb4) = 0;
    *(undefined4 *)((int)param_1 + 0xb8) = 0;
  }
  else {
    piVar3 = (int *)FUN_0046d320((void *)(DAT_004cfa48 + 0x1944),param_2);
    if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1), cVar2 == '\0')) {
      piVar3 = (int *)0x0;
    }
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0x7c))(auStack_30);
      pcStack_8 = (code *)0x0;
      this = FUN_0047e3a0(param_1,auStack_28,0.0);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
      iVar4 = FUN_0040b430(this,auStack_1c,iVar4);
      *(undefined4 *)((int)param_1 + 0xb4) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)((int)param_1 + 0xb8) = *(undefined4 *)(iVar4 + 8);
      *unaff_FS_OFFSET = uStack_10;
      return;
    }
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

