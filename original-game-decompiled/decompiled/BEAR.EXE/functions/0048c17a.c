/* BEAR.EXE 0048c17a FUN_0048c17a | reconstructed */

void __fastcall FUN_0048c17a(int param_1,uint param_2,int *param_3,int *param_4,uint *param_5)

{
  int *piVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  piVar1 = param_3;
  param_3 = (int *)0xffffffff;
  *piVar1 = 0;
  *param_4 = 0;
  *param_5 = 0xffffffff;
  DVar2 = GetTickCount();
  iVar7 = DAT_004d1d88;
  if (0 < DAT_004d1d88) goto LAB_0048c1b7;
  for (iVar7 = 0; 0 < iVar7; iVar7 = *(int *)(iVar7 + 4)) {
LAB_0048c1b7:
    iVar3 = FUN_0048c22f(iVar7);
    if (iVar3 != 0) {
      uVar6 = 0;
      iVar3 = *(int *)(*(int *)(iVar7 + 0xc) + 0x110);
      uVar5 = *(uint *)(iVar3 + 0x120);
      if (uVar5 < param_2) {
        uVar6 = param_2 - uVar5;
      }
      if (iVar3 == param_1) {
        uVar5 = *(uint *)(iVar7 + 0x14);
        if (uVar5 < uVar6) {
          piVar4 = (int *)(uVar5 + 0x8000000);
        }
        else {
          piVar4 = (int *)(uVar5 - uVar6);
        }
      }
      else {
        piVar4 = (int *)0xfffffffe;
      }
      if (piVar4 <= param_3) {
        *piVar1 = iVar7;
        param_3 = piVar4;
      }
      if (DVar2 - *(int *)(iVar7 + 0x18) < 0x7fffffff) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(iVar7 + 0x18) - DVar2;
      }
      if (uVar5 <= *param_5) {
        *param_5 = uVar5;
        *param_4 = iVar7;
      }
    }
  }
  return;
}

