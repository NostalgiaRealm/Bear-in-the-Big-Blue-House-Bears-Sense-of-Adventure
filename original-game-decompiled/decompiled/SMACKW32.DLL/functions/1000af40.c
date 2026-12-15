/* SMACKW32.DLL 1000af40 _SmackBlitString@8 | reconstructed */

char * _SmackBlitString_8(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int local_4;
  
                    /* 0xaf40  10  _SmackBlitString@8 */
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    *(undefined4 *)param_2 = DAT_10015380;
    local_4 = 0;
    *(undefined4 *)(param_2 + 4) = DAT_10015384;
    param_2[8] = DAT_10015388;
    break;
  case 1:
    *(undefined4 *)param_2 = DAT_1001538c;
    local_4 = 1;
    *(undefined4 *)(param_2 + 4) = DAT_10015390;
    param_2[8] = DAT_10015394;
    break;
  case 2:
    pcVar3 = s_8_bit_2x_Interlaced_10015398;
    pcVar4 = param_2;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    local_4 = 1;
    break;
  case 3:
    *(undefined4 *)param_2 = s_8_bit_2x_Smoothing_100153ac._0_4_;
    *(undefined4 *)(param_2 + 4) = s_8_bit_2x_Smoothing_100153ac._4_4_;
    *(undefined4 *)(param_2 + 8) = s_8_bit_2x_Smoothing_100153ac._8_4_;
    *(undefined4 *)(param_2 + 0xc) = s_8_bit_2x_Smoothing_100153ac._12_4_;
    local_4 = 0;
    *(undefined2 *)(param_2 + 0x10) = s_8_bit_2x_Smoothing_100153ac._16_2_;
    param_2[0x12] = s_8_bit_2x_Smoothing_100153ac[0x12];
    break;
  default:
    break;
  case 6:
    *(undefined4 *)param_2 = DAT_100153c0;
    local_4 = 0;
    *(undefined4 *)(param_2 + 4) = DAT_100153c4;
    *(undefined2 *)(param_2 + 8) = DAT_100153c8;
    break;
  case 7:
    *(undefined4 *)param_2 = DAT_100153cc;
    local_4 = 1;
    *(undefined4 *)(param_2 + 4) = DAT_100153d0;
    *(undefined2 *)(param_2 + 8) = DAT_100153d4;
    break;
  case 8:
    pcVar3 = s_16_bit_2x_Interlaced_100153d8;
    pcVar4 = param_2;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    *pcVar4 = *pcVar3;
    local_4 = 1;
    break;
  case 9:
    pcVar3 = s_16_bit_2x_Smoothing_100153f0;
    pcVar4 = param_2;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    local_4 = 0;
  }
  if ((local_4 != 0) && (iVar2 = _SmackUseMMX_4(2), iVar2 != 0)) {
    iVar2 = -1;
    pcVar3 = param_2;
    do {
      pcVar4 = pcVar3;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar4 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar4;
    } while (cVar1 != '\0');
    *(undefined4 *)(pcVar4 + -1) = s_using_MMX_10015404._0_4_;
    *(undefined4 *)(pcVar4 + 3) = s_using_MMX_10015404._4_4_;
    *(undefined2 *)(pcVar4 + 7) = s_using_MMX_10015404._8_2_;
    pcVar4[9] = s_using_MMX_10015404[10];
  }
  return param_2;
}

