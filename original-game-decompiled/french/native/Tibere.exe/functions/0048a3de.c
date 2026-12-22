/* Tibere.exe 0048a3de FUN_0048a3de | reconstructed */

undefined4
FUN_0048a3de(int param_1,int *param_2,int param_3,int param_4,int *param_5,int param_6,int param_7,
            int param_8,uint param_9,uint param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_c;
  _RTL_CRITICAL_SECTION *local_8;
  
  FUN_00489d7d(0x4ccf80);
  iVar1 = param_5[2];
  iVar8 = param_2[1];
  iVar2 = *param_5;
  iVar3 = param_5[3];
  iVar4 = param_5[1];
  if (iVar8 < param_2[3]) {
    do {
      iVar6 = param_5[1];
      if (iVar8 == param_2[1]) {
        iVar6 = iVar6 + ((iVar3 - iVar4) + param_8) % (iVar3 - iVar4);
      }
      local_c = param_5[3] - iVar6;
      if (param_2[3] - iVar8 <= param_5[3] - iVar6) {
        local_c = param_2[3] - iVar8;
      }
      for (iVar7 = *param_2; iVar7 < param_2[2]; iVar7 = (int)&local_8->DebugInfo + iVar7) {
        iVar5 = *param_5;
        if (iVar7 == *param_2) {
          iVar5 = iVar5 + (param_7 + (iVar1 - iVar2)) % (iVar1 - iVar2);
        }
        local_8 = (_RTL_CRITICAL_SECTION *)(param_5[2] - iVar5);
        if (param_2[2] - iVar7 <= param_5[2] - iVar5) {
          local_8 = (_RTL_CRITICAL_SECTION *)(param_2[2] - iVar7);
        }
        iVar5 = FUN_00489ff6(iVar7 + iVar8 * param_3 + param_1,iVar5 + iVar6 * param_6 + param_4,
                             local_8,local_c,param_3,param_6,param_9,param_10);
        if (iVar5 == 0) {
          return 0;
        }
      }
      iVar8 = iVar8 + local_c;
    } while (iVar8 < param_2[3]);
  }
  return 1;
}

