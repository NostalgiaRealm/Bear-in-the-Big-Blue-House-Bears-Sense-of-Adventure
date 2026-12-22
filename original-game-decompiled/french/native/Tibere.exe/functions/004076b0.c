/* Tibere.exe 004076b0 FUN_004076b0 | reconstructed */

void FUN_004076b0(void)

{
  undefined4 uVar1;
  char cVar2;
  ushort *puVar3;
  int *piVar4;
  uint uVar5;
  undefined **local_40 [12];
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a5943;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = FUN_0046f980(0x188,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar3 == (ushort *)0x0) {
    DAT_004ca724 = (int *)0x0;
  }
  else {
    DAT_004ca724 = FUN_004054e0((undefined4 *)puVar3);
  }
  uVar1 = DAT_004ca720;
  local_4 = 0xffffffff;
  FUN_00479ec0(local_40);
  local_40[0] = &PTR_FUN_004ac0c0;
  local_10 = uVar1;
  local_4 = 1;
  piVar4 = FUN_00477c90((void *)((int)DAT_004caacc + 0x820),9000,0);
  if ((DAT_004ca724 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(DAT_004ccd14);
    if (cVar2 != '\0') {
      uVar5 = FUN_00479fb0(local_40,(uint *)piVar4[8],5);
      if ((char)uVar5 != '\0') {
        cVar2 = (**(code **)(*DAT_004ca724 + 0x28))(local_40);
        if (cVar2 != '\0') {
          (**(code **)(*DAT_004ca724 + 0x130))();
          FUN_0046cfc0(DAT_004caacc,DAT_004ca724,0);
          FUN_0046d090(DAT_004caacc,DAT_004ca724,0);
          FUN_0046d140(DAT_004caacc,DAT_004ca724,0);
          goto LAB_004077ff;
        }
      }
    }
  }
  FUN_0047a020((int *)local_40);
  if (DAT_004ca724 != (int *)0x0) {
    (**(code **)*DAT_004ca724)(1);
    DAT_004ca724 = (int *)0x0;
  }
LAB_004077ff:
  local_4 = 0xffffffff;
  FUN_00479f40((int *)local_40);
  ExceptionList = pvStack_c;
  return;
}

