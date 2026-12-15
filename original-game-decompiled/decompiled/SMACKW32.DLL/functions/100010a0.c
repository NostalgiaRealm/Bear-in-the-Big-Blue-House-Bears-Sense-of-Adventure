/* SMACKW32.DLL 100010a0 _SmackBufferString@8 | reconstructed */

char * _SmackBufferString_8(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
                    /* 0x10a0  23  _SmackBufferString@8 */
  pcVar5 = param_2;
  if ((*(int *)(param_1 + 8) == 5) && (DAT_10014024 != 0)) {
    pcVar2 = s_DIBSection_10014100;
  }
  else {
    pcVar2 = (&PTR_s_Automatic_10014060)[*(int *)(param_1 + 8)];
  }
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar5 = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((*(int *)(param_1 + 0x484) != 0) && (*(int *)(param_1 + 0x48c) != 0)) {
    iVar3 = -1;
    pcVar5 = param_2;
    do {
      pcVar2 = pcVar5;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar2 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar2;
    } while (cVar1 != '\0');
    pcVar5 = s_with_accelerated_blitting___1001410c;
    pcVar2 = pcVar2 + -1;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar2 = pcVar2 + 4;
    }
    uVar4 = 0xffffffff;
    *pcVar2 = *pcVar5;
    pcVar5 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _SmackBlitString_8(*(int *)(param_1 + 0x484),param_2 + (~uVar4 - 1));
    iVar3 = -1;
    pcVar5 = param_2;
    do {
      pcVar2 = pcVar5;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar2 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar2;
    } while (cVar1 != '\0');
    *(undefined2 *)(pcVar2 + -1) = DAT_1001412c;
  }
  return param_2;
}

