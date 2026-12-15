/* BEAR.EXE 0048a4c0 FUN_0048a4c0 | reconstructed */

undefined4 __thiscall FUN_0048a4c0(void *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  code *unaff_EBX;
  uint uVar6;
  ushort *puVar7;
  code *unaff_EDI;
  undefined1 auStack_14 [4];
  code *pcStack_10;
  code *pcStack_c;
  undefined4 auStack_8 [2];
  
  iVar1 = *param_2;
  iVar3 = (**(code **)(iVar1 + 0x38))();
  if (iVar3 == 2) {
    pcStack_10 = *(code **)(iVar1 + 0x140);
    (*pcStack_10)(&DAT_004cb1c4,5);
    (**(code **)(iVar1 + 200))(*(undefined4 *)((int)param_1 + 0x408));
    uVar6 = 0;
    if (*(int *)((int)param_1 + 0x408) != 1) {
      pcVar2 = *(code **)(iVar1 + 0xf0);
      do {
        piVar4 = (int *)FUN_0046d2f0(param_1,uVar6);
        auStack_8[0] = CONCAT31(auStack_8[0]._1_3_,piVar4 != (int *)0x0);
        (*pcVar2)(auStack_8[0]);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x28))(param_2);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(int *)((int)param_1 + 0x408) - 1U);
    }
    (**(code **)(*param_2 + 0xf0))(1);
    piVar4 = (int *)FUN_0046d2f0(param_1,0xfffd);
    (**(code **)(*piVar4 + 0x28))(param_2);
    (*unaff_EDI)(&DAT_004cb1bc,6);
    return 1;
  }
  FUN_0046d130((int)param_1);
  pcStack_c = *(code **)(iVar1 + 0x144);
  (*pcStack_c)(auStack_8,5);
  piVar4 = (int *)((int)param_1 + 0x408);
  (**(code **)(iVar1 + 0x104))(piVar4);
  uVar6 = 1;
  if (1 < *piVar4 + 1U) {
    pcVar2 = *(code **)(iVar1 + 300);
    do {
      (*pcVar2)(auStack_8);
      if ((char)auStack_8[0] != '\0') {
        puVar5 = FUN_00473000(0xc,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
        puVar7 = (ushort *)0x0;
        if (puVar5 != (ushort *)0x0) {
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
          *(undefined ***)puVar5 = &PTR_FUN_004ba790;
          puVar7 = puVar5;
        }
        (**(code **)(*(int *)puVar7 + 0x28))(param_2);
        FUN_0046d340(param_1,*(int *)(*(int *)(puVar7 + 4) + 4) - 1,puVar7);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *piVar4 + 1U);
  }
  (*unaff_EBX)(auStack_14,6);
  return 1;
}

