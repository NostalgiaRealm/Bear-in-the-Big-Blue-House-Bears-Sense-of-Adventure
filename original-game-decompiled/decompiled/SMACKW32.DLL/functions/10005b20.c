/* SMACKW32.DLL 10005b20 _SmackClose@4 | reconstructed */

void _SmackClose_4(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char local_10 [16];
  
                    /* 0x5b20  29  _SmackClose@4 */
  if (param_1 != (undefined4 *)0x0) {
    if (DAT_100142b8 == '\x01') {
      __itoa((int)param_1,local_10,10);
      OutputDebugStringA(s_SmackClose__10014448);
      OutputDebugStringA(local_10);
      OutputDebugStringA(&DAT_10014458);
    }
    if (param_1[0x111] != -1) {
      piVar2 = param_1 + 0x10a;
      iVar3 = 7;
      do {
        if (*piVar2 != 0) {
          (*DAT_10015f84)(*piVar2);
          radfree(*(int *)*piVar2);
          radfree(*piVar2);
          *piVar2 = 0;
          DAT_10014298 = DAT_10014298 + -1;
        }
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      param_1[0x111] = 0xffffffff;
    }
    if ((DAT_10014298 == 0) && (DAT_1001429c != 0)) {
      radfree(DAT_1001429c);
      DAT_1001429c = 0;
    }
    if (((HANDLE)param_1[0xec] != (HANDLE)0xffffffff) && ((param_1[0xe4] & 0x1000) == 0)) {
      CloseHandle((HANDLE)param_1[0xec]);
    }
    if (param_1[0xef] != 0) {
      radfree(param_1[0xef]);
    }
    if (param_1[0xee] != 0) {
      radfree(param_1[0xee]);
    }
    if (param_1[0xf8] != 0) {
      radfree(param_1[0xf8]);
    }
    if (param_1[0xf4] != 0) {
      radfree(param_1[0xf4]);
    }
    if (param_1[0x114] != 0) {
      radfree(param_1[0x114]);
    }
    uVar1 = param_1[0xe4];
    puVar4 = param_1;
    for (iVar3 = 0x186; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    if ((uVar1 & 0x2000000) == 0) {
      radfree((int)param_1);
    }
  }
  return;
}

