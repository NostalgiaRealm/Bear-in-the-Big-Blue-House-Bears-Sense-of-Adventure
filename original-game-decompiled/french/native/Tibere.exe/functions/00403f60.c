/* Tibere.exe 00403f60 FUN_00403f60 | reconstructed */

undefined1 __thiscall FUN_00403f60(void *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined **local_44 [3];
  int local_38 [11];
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a56d0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004787b0(local_38);
  local_4 = 0;
  FUN_00476970(local_44);
  local_44[0] = &PTR_FUN_004abdcc;
  uVar3 = 1;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0046dce0(DAT_004caacc,(int *)local_44);
  FUN_004783f0(local_44,param_1);
  cVar1 = FUN_00478a60(local_38,(int *)local_44);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0x28))(local_38);
    if (cVar1 != '\0') {
      uVar2 = FUN_00478b00(local_38);
      if ((char)uVar2 != '\0') goto LAB_00403ff5;
    }
  }
  uVar3 = 0;
LAB_00403ff5:
  local_4 = local_4 & 0xffffff00;
  FUN_00476a80(local_44);
  local_4 = 0xffffffff;
  FUN_00478890(local_38);
  ExceptionList = pvStack_c;
  return uVar3;
}

