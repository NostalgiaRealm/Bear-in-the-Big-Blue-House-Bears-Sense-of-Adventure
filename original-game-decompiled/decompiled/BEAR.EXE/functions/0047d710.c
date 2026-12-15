/* BEAR.EXE 0047d710 FUN_0047d710 | reconstructed */

void __fastcall FUN_0047d710(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  bool bVar8;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  code *pcStack_10c;
  code *pcStack_108;
  code *apcStack_104 [65];
  
  iVar4 = *param_1;
  iStack_11c = 0;
  pcVar7 = *(code **)(iVar4 + 0x124);
  apcStack_104[0] = pcVar7;
  cVar2 = (*pcVar7)(&iStack_11c);
  iStack_124 = 0;
  bVar8 = cVar2 != '\0';
  if (0 < iStack_120) {
    pcStack_10c = *(code **)(iVar4 + 0x150);
    do {
      iStack_118 = iStack_124;
      if (((bVar8) && (cVar2 = (*pcVar7)(&iStack_110), cVar2 != '\0')) &&
         (cVar2 = (*pcVar7)(&iStack_11c), cVar2 != '\0')) {
        cVar2 = (**(code **)(*param_1 + 0x144))(apcStack_104,iStack_11c);
        bVar8 = true;
        if (cVar2 == '\0') goto LAB_0047d79f;
      }
      else {
LAB_0047d79f:
        bVar8 = false;
      }
      *(undefined1 *)((int)apcStack_104 + iStack_11c) = 0;
      iStack_114 = (*pcStack_10c)(iStack_124,apcStack_104);
      iVar5 = 0;
      iVar4 = param_1[4] + -1;
      iVar6 = iVar4 / 2;
      if (param_1[4] == 0) {
LAB_0047d824:
        iVar6 = -1;
      }
      else {
        if (0 < iVar4) {
          do {
            iVar3 = FUN_0047d050((int *)(param_1[6] + iVar6 * 0xc),&iStack_118);
            if (iVar3 < 1) {
              if (-1 < iVar3) goto LAB_0047d827;
              iVar5 = iVar6 + 1;
            }
            else {
              iVar4 = iVar6 + -1;
            }
            iVar6 = (iVar4 + iVar5) / 2;
          } while (iVar5 < iVar4);
        }
        iVar4 = FUN_0047d050((int *)(param_1[6] + iVar6 * 0xc),&iStack_118);
        if (iVar4 != 0) goto LAB_0047d824;
      }
LAB_0047d827:
      if (-1 < iVar6) {
        piVar1 = (int *)(param_1[6] + iVar6 * 0xc);
        *piVar1 = iStack_118;
        piVar1[1] = iStack_114;
        piVar1[2] = iStack_110;
      }
      iStack_124 = iStack_124 + 1;
      pcVar7 = pcStack_108;
    } while (iStack_124 < iStack_120);
  }
  return;
}

