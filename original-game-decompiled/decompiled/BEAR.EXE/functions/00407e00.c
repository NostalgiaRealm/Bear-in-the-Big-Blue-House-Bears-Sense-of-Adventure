/* BEAR.EXE 00407e00 FUN_00407e00 | reconstructed */

void FUN_00407e00(void)

{
  undefined4 uVar1;
  char cVar2;
  ushort *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_40 [12];
  undefined4 local_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab663;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar3 = FUN_00473000(0x188,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar3 == (ushort *)0x0) {
    DAT_004cf694 = (int *)0x0;
  }
  else {
    DAT_004cf694 = FUN_00405be0((undefined4 *)puVar3);
  }
  uVar1 = DAT_004cf690;
  local_4 = 0xffffffff;
  FUN_0047d900(local_40);
  local_40[0] = &PTR_FUN_004b1dd0;
  local_10 = uVar1;
  local_4 = 1;
  piVar4 = FUN_0047b520((void *)((int)DAT_004cfa48 + 0x820),9000,0);
  if ((DAT_004cf694 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(DAT_004d1ca4);
    if (cVar2 != '\0') {
      uVar5 = FUN_0047d9f0(local_40,(uint *)piVar4[8],5);
      if ((char)uVar5 != '\0') {
        cVar2 = (**(code **)(*DAT_004cf694 + 0x28))(local_40);
        if (cVar2 != '\0') {
          (**(code **)(*DAT_004cf694 + 0x130))();
          FUN_00471c50(DAT_004cfa48,DAT_004cf694,0);
          FUN_00471e00(DAT_004cfa48,DAT_004cf694,0);
          FUN_00471eb0(DAT_004cfa48,DAT_004cf694,0);
          goto LAB_00407f4f;
        }
      }
    }
  }
  FUN_0047da60((int *)local_40);
  if (DAT_004cf694 != (int *)0x0) {
    (**(code **)*DAT_004cf694)(1);
    DAT_004cf694 = (int *)0x0;
  }
LAB_00407f4f:
  local_4 = 0xffffffff;
  FUN_0047d980((int *)local_40);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

