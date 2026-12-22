/* Tibere.exe 00403e80 FUN_00403e80 | reconstructed */

undefined1 __fastcall FUN_00403e80(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined **local_44 [3];
  int local_38 [11];
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a56b0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004787b0(local_38);
  local_4 = 0;
  FUN_00476970(local_44);
  local_44[0] = &PTR_FUN_004abdcc;
  uVar4 = 1;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0046dce0(DAT_004caacc,(int *)local_44);
  iVar2 = FUN_00478490((int)local_44);
  if (iVar2 == 0) {
    FUN_004784d0(local_44,2);
  }
  FUN_004783f0(local_44,(int)(param_1 + 2));
  cVar1 = FUN_00478a60(local_38,(int *)local_44);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x28))(local_38);
    if (cVar1 != '\0') {
      uVar3 = FUN_00478b00(local_38);
      if ((char)uVar3 != '\0') goto LAB_00403f2c;
    }
  }
  uVar4 = 0;
LAB_00403f2c:
  local_4 = local_4 & 0xffffff00;
  FUN_00476a80(local_44);
  local_4 = 0xffffffff;
  FUN_00478890(local_38);
  ExceptionList = pvStack_c;
  return uVar4;
}

