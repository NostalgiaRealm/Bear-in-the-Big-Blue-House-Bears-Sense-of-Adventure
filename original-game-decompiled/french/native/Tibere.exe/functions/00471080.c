/* Tibere.exe 00471080 FUN_00471080 | reconstructed */

int __cdecl
FUN_00471080(undefined4 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined **ppuStack_24;
  undefined4 auStack_20 [3];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8cd0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_004ccb50 == '\0') {
    DAT_004ccb50 = '\x01';
    ExceptionList = &pvStack_c;
    DAT_004ccb34 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    if (DAT_004ccb34 == (ushort *)0x0) {
      DAT_004ccb34 = (ushort *)0x0;
    }
    else {
      *(undefined ***)DAT_004ccb34 = &PTR_FUN_004b4cd8;
      DAT_004ccb34[4] = 0;
      DAT_004ccb34[5] = 0;
      DAT_004ccb34[2] = 0;
      DAT_004ccb34[3] = 0;
      DAT_004ccb34[6] = 0;
      DAT_004ccb34[7] = 0;
    }
  }
  iVar1 = FUN_00475f90(param_1,param_2,param_4);
  pcVar2 = (char *)(*(code *)param_2)();
  ppuStack_24 = &PTR_FUN_004ab4e0;
  uStack_4 = 0;
  FUN_00476970(auStack_20);
  uStack_10 = param_3;
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  ppuStack_24 = &PTR_FUN_004b4a50;
  FUN_00476b00(auStack_20,pcVar2);
  uStack_14 = param_1;
  uStack_4 = 2;
  FUN_00470fa0((int)&ppuStack_24);
  uStack_4 = 3;
  FUN_00476a80(auStack_20);
  ExceptionList = pvStack_c;
  return iVar1;
}

