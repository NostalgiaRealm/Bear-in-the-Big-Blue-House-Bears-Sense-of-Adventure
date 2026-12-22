/* Tibere.exe 00483990 FUN_00483990 | reconstructed */

uint __thiscall FUN_00483990(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bStack_d;
  int iStack_8;
  
  uVar5 = FUN_004617c0((void *)(param_1 + 0x68),&PTR_FUN_004ab310,*(int *)(param_2 + 4),
                       *(int *)(param_2 + 8));
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  iVar7 = *(int *)(param_1 + 0x5c);
  bStack_d = false;
  if (0 < iVar7) {
    iVar1 = *(int *)(param_1 + 100);
    iVar2 = *(int *)(param_2 + 8);
    iVar6 = (iVar7 * 3 + -3) * 4;
    piVar8 = (int *)(iVar1 + 8);
    iStack_8 = iVar7;
    do {
      iVar7 = *piVar8;
      iVar3 = *(int *)(iVar6 + 4 + iVar1);
      iVar4 = piVar8[-1];
      iVar6 = *(int *)(iVar6 + 8 + iVar1);
      if (((iVar7 <= iVar2) && (iVar2 < iVar6)) || ((iVar6 <= iVar2 && (iVar2 < iVar7)))) {
        if (iVar7 < iVar6) {
          if ((*(int *)(param_2 + 4) - iVar4) * (iVar6 - iVar7) < (iVar2 - iVar7) * (iVar3 - iVar4))
          {
LAB_00483a5e:
            bStack_d = bStack_d == false;
          }
        }
        else {
          iVar6 = (*(int *)(param_2 + 4) - iVar4) * (iVar6 - iVar7);
          iVar7 = (iVar2 - iVar7) * (iVar3 - iVar4);
          if (iVar6 - iVar7 != 0 && iVar7 <= iVar6) goto LAB_00483a5e;
        }
      }
      iVar6 = (-8 - iVar1) + (int)piVar8;
      piVar8 = piVar8 + 3;
      iStack_8 = iStack_8 + -1;
      iVar7 = 0;
    } while (iStack_8 != 0);
  }
  return CONCAT31((int3)((uint)iVar7 >> 8),bStack_d);
}

