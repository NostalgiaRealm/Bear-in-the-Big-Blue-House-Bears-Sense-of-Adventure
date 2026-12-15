/* BEAR.EXE 004a4020 FUN_004a4020 | reconstructed */

int * __cdecl FUN_004a4020(int *param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *local_8;
  int local_4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)FUN_004a3f70(param_2);
    return piVar1;
  }
  if (param_2 == 0) {
    FUN_004a4630((undefined *)param_1);
    return (int *)0x0;
  }
  if (param_2 < 0xffffffe1) {
    if (param_2 == 0) {
      param_2 = 0x10;
    }
    else {
      param_2 = param_2 + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar1 = (int *)0x0;
    if (param_2 < 0xffffffe1) {
      pbVar2 = (byte *)FUN_004a70c0((undefined *)param_1,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        piVar1 = HeapReAlloc(DAT_004d3370,0,param_1,param_2);
        goto LAB_004a418a;
      }
      if (param_2 < DAT_004cf1d4) {
        iVar3 = FUN_004a7540(local_4,local_8,pbVar2,param_2 >> 4);
        piVar1 = param_1;
        if (iVar3 != 0) goto LAB_004a411f;
        piVar1 = FUN_004a7180(param_2 >> 4);
        if (piVar1 != (int *)0x0) {
          uVar5 = (uint)*pbVar2 << 4;
          if (param_2 <= (uint)*pbVar2 << 4) {
            uVar5 = param_2;
          }
          piVar6 = param_1;
          piVar7 = piVar1;
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *piVar7 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar7 = piVar7 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(char *)piVar7 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            piVar7 = (int *)((int)piVar7 + 1);
          }
          FUN_004a7120(local_4,(int)local_8,pbVar2);
          goto LAB_004a411f;
        }
      }
      else {
LAB_004a411f:
        if (piVar1 != (int *)0x0) {
          return piVar1;
        }
      }
      piVar1 = HeapAlloc(DAT_004d3370,0,param_2);
      if (piVar1 != (int *)0x0) {
        uVar5 = (uint)*pbVar2 << 4;
        if (param_2 <= (uint)*pbVar2 << 4) {
          uVar5 = param_2;
        }
        piVar6 = param_1;
        piVar7 = piVar1;
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)piVar7 = (char)*piVar6;
          piVar6 = (int *)((int)piVar6 + 1);
          piVar7 = (int *)((int)piVar7 + 1);
        }
        FUN_004a7120(local_4,(int)local_8,pbVar2);
        goto LAB_004a418a;
      }
    }
    else {
LAB_004a418a:
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_004d3344 == 0) {
      return (int *)0x0;
    }
    iVar3 = FUN_004a7c50(param_2);
    if (iVar3 == 0) {
      return (int *)0x0;
    }
  } while( true );
}

