/* BEAR.EXE 00474cb0 FUN_00474cb0 | reconstructed */

int * __cdecl FUN_00474cb0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined **appuStack_40 [12];
  undefined4 uStack_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  local_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aebe8;
  *unaff_FS_OFFSET = &local_c;
  if (-1 < param_1) {
    piVar3 = (int *)(**(code **)(*(int *)(DAT_004d1abc + 0xc) + 0x10 + param_1 * 0x18))();
    puVar1 = (undefined4 *)*piVar3;
    uVar4 = (*(code *)puVar1[8])();
    FUN_0047d900(appuStack_40);
    appuStack_40[0] = &PTR_FUN_004b1dd0;
    uStack_4 = 0;
    uStack_10 = uVar4;
    piVar5 = FUN_0047b520((void *)(DAT_004cfa48 + 0x820),
                          *(int *)(*(int *)(DAT_004d1abc + 0xc) + 0x14 + param_1 * 0x18),0);
    if ((piVar3 != (int *)0x0) && (piVar5 != (int *)0x0)) {
      cVar2 = (**(code **)(*piVar5 + 0x1c))(DAT_004d1ca4);
      if (cVar2 != '\0') {
        uVar6 = FUN_0047d9f0(appuStack_40,(uint *)piVar5[8],5);
        if ((char)uVar6 != '\0') {
          cVar2 = (*(code *)puVar1[10])(appuStack_40);
          if (cVar2 != '\0') {
            uStack_4 = 0xffffffff;
            FUN_0047d980((int *)appuStack_40);
            *unaff_FS_OFFSET = local_c;
            return piVar3;
          }
        }
      }
    }
    FUN_0047da60((int *)appuStack_40);
    if (piVar3 != (int *)0x0) {
      (*(code *)*puVar1)(1);
    }
    uStack_4 = 0xffffffff;
    FUN_0047d980((int *)appuStack_40);
  }
  *unaff_FS_OFFSET = local_c;
  return (int *)0x0;
}

