/* Tibere.exe 00479cd0 FUN_00479cd0 | reconstructed */

void __fastcall FUN_00479cd0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined1 auStack_104 [260];
  
  iStack_118 = 0;
  cVar2 = (**(code **)(*param_1 + 0x124))(&iStack_118);
  iStack_118 = 0;
  bVar7 = cVar2 != '\0';
  if (0 < iStack_11c) {
    do {
      iVar4 = iStack_118;
      iStack_110 = iStack_118;
      if (((bVar7) && (cVar2 = (**(code **)(*param_1 + 0x124))(&iStack_108), cVar2 != '\0')) &&
         (cVar2 = (**(code **)(*param_1 + 0x124))(&iStack_114), cVar2 != '\0')) {
        cVar2 = (**(code **)(*param_1 + 0x144))(auStack_104,iStack_114);
        bVar7 = true;
        if (cVar2 == '\0') goto LAB_00479d57;
      }
      else {
LAB_00479d57:
        bVar7 = false;
      }
      iVar5 = *param_1;
      auStack_104[iStack_114] = 0;
      iStack_10c = (**(code **)(iVar5 + 0x150))(iVar4,auStack_104);
      iVar5 = 0;
      iVar4 = param_1[4] + -1;
      iVar6 = iVar4 / 2;
      if (param_1[4] != 0) {
        if (0 < iVar4) {
          do {
            iVar3 = FUN_00479630((int *)(param_1[6] + iVar6 * 0xc),&iStack_110);
            if (iVar3 < 1) {
              if (-1 < iVar3) goto LAB_00479de0;
              iVar5 = iVar6 + 1;
            }
            else {
              iVar4 = iVar6 + -1;
            }
            iVar6 = (iVar5 + iVar4) / 2;
          } while (iVar5 < iVar4);
        }
        iVar4 = FUN_00479630((int *)(param_1[6] + iVar6 * 0xc),&iStack_110);
        if (iVar4 == 0) {
LAB_00479de0:
          if (-1 < iVar6) {
            piVar1 = (int *)(param_1[6] + iVar6 * 0xc);
            *piVar1 = iStack_110;
            piVar1[1] = iStack_10c;
            piVar1[2] = iStack_108;
          }
        }
      }
      iStack_118 = iStack_118 + 1;
    } while (iStack_118 < iStack_11c);
  }
  return;
}

