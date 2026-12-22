/* Tibere.exe 0047bd60 FUN_0047bd60 | reconstructed */

void __thiscall FUN_0047bd60(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  ushort *puVar3;
  int *piVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a987b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_1 + 0xa8))();
  iVar1 = param_1[4];
  while ((iVar1 = iVar1 + -1, -1 < iVar1 &&
         (piVar4 = *(int **)(param_1[6] + iVar1 * 4), piVar4 != (int *)0x0))) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))();
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0xb4))();
    }
  }
  FUN_00465950(param_1,param_2);
  if (((int *)param_1[0x10] != (int *)0x0) &&
     (cVar2 = (**(code **)(*(int *)param_1[0x10] + 0x1c))(), cVar2 != '\0')) {
    iVar1 = *(int *)(param_1[0x10] + 0x5c);
    while (iVar1 = iVar1 + -1, -2 < iVar1) {
      puVar3 = FUN_0046f980(0x88,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
      uStack_4 = 0;
      if (puVar3 == (ushort *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_0047d300((undefined4 *)puVar3);
      }
      uStack_4 = 0xffffffff;
      if (iVar1 < 0) {
        (**(code **)(*piVar4 + 0xe4))();
      }
      piVar4[0x20] = iVar1;
      (**(code **)(*param_1 + 0xac))();
    }
    (**(code **)(*param_1 + 0x148))(0xfffffffe);
  }
  ExceptionList = pvStack_c;
  return;
}

