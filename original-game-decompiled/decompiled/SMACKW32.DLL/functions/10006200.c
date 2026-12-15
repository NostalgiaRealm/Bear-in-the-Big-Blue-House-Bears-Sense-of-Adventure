/* SMACKW32.DLL 10006200 _SmackSummary@8 | reconstructed */

void _SmackSummary_8(int param_1,int *param_2)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  
                    /* 0x6200  51  _SmackSummary@8 */
  FUN_10006350(param_1);
  DVar2 = timeGetTime();
  *param_2 = DVar2 - *(int *)(param_1 + 0x490);
  param_2[1] = *(int *)(param_1 + 0x424);
  param_2[2] = *(int *)(param_1 + 0x494);
  param_2[3] = *(int *)(param_1 + 0x49c);
  param_2[4] = *(int *)(param_1 + 0x4a0);
  param_2[6] = *(int *)(param_1 + 0x4a4);
  param_2[7] = *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x498);
  param_2[9] = *(int *)(param_1 + 0x478);
  param_2[8] = *(int *)(param_1 + 0x4a8);
  uVar3 = *(int *)(param_1 + 0x470) + *(int *)(param_1 + 0x478);
  if (uVar3 == 0) {
    param_2[10] = 0;
  }
  else {
    param_2[10] = (int)(((ulonglong)(uint)(*(int *)(param_1 + 0x46c) + *(int *)(param_1 + 0x474)) *
                        1000) / (ulonglong)uVar3);
  }
  iVar1 = *(int *)(param_1 + 0x4ac);
  param_2[0xb] = 1000;
  if (iVar1 != 0) {
    param_2[0xb] = iVar1;
  }
  param_2[0xd] = *(int *)(param_1 + 0x4b4) + 1;
  iVar1 = *(int *)(param_1 + 0x4b0);
  param_2[0xc] = 1000;
  if (iVar1 != 0) {
    param_2[0xc] = iVar1;
  }
  param_2[0xe] = *(int *)(param_1 + 0x4b8) + 1;
  param_2[0xf] = *(int *)(param_1 + 0x4bc);
  param_2[0x10] = *(int *)(param_1 + 0x4c0);
  param_2[0x11] = *(int *)(param_1 + 0x464);
  param_2[0x12] = *(int *)(param_1 + 0x47c);
  if (*(int *)(param_1 + 0x444) != -1) {
    param_2[5] = *(int *)(*(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4) + 0x34);
    return;
  }
  param_2[5] = 0;
  return;
}

