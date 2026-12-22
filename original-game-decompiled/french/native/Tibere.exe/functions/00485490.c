/* Tibere.exe 00485490 FUN_00485490 | reconstructed */

undefined4 __thiscall FUN_00485490(void *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  char acStack_8 [8];
  
  iVar1 = (**(code **)(*param_2 + 0x38))();
  if (iVar1 == 2) {
    (**(code **)(*param_2 + 0x140))(&DAT_004c6204,5);
    (**(code **)(*param_2 + 200))(*(undefined4 *)((int)param_1 + 0x408));
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x408) != 1) {
      do {
        piVar2 = (int *)FUN_00469fd0(param_1,uVar4);
        (**(code **)(*param_2 + 0xf0))(piVar2 != (int *)0x0);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x28))(param_2);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(int *)((int)param_1 + 0x408) - 1U);
    }
    (**(code **)(*param_2 + 0xf0))(1);
    piVar2 = (int *)FUN_00469fd0(param_1,0xfffd);
    (**(code **)(*piVar2 + 0x28))(param_2);
    (**(code **)(*param_2 + 0x140))(&DAT_004c61fc,6);
    return 1;
  }
  FUN_00469e70((int)param_1);
  (**(code **)(*param_2 + 0x144))(acStack_8,5);
  piVar2 = (int *)((int)param_1 + 0x408);
  (**(code **)(*param_2 + 0x104))(piVar2);
  uVar4 = 1;
  if (1 < *piVar2 + 1U) {
    do {
      (**(code **)(*param_2 + 300))(acStack_8);
      if (acStack_8[0] != '\0') {
        puVar3 = FUN_0046f980(0xc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
        puVar5 = (ushort *)0x0;
        if (puVar3 != (ushort *)0x0) {
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[5] = 0;
          *(undefined ***)puVar3 = &PTR_FUN_004b47c4;
          puVar5 = puVar3;
        }
        (**(code **)(*(int *)puVar5 + 0x28))(param_2);
        FUN_0046a020(param_1,*(int *)(*(int *)(puVar5 + 4) + 4) - 1,puVar5);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *piVar2 + 1U);
  }
  (**(code **)(*param_2 + 0x144))(&stack0xffffffec,6);
  return 1;
}

