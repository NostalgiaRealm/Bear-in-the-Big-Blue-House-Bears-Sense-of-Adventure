/* Tibere.exe 00490390 FUN_00490390 | reconstructed */

void __cdecl
FUN_00490390(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined1 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_4;
  
  iVar4 = 1;
  iVar1 = param_5 - param_3;
  iVar2 = param_6 - param_4;
  local_4 = 1;
  if (iVar2 < 0) {
    param_3 = param_3 + iVar1;
    param_4 = param_4 + iVar2;
    iVar1 = -iVar1;
    iVar2 = -iVar2;
  }
  if (iVar1 < 0) {
    iVar1 = -iVar1;
    iVar4 = -1;
    local_4 = -1;
  }
  puVar6 = (undefined4 *)(param_4 * param_2 + param_3 + param_1);
  if (iVar1 == 0) {
    if (-1 < iVar2) {
      iVar2 = iVar2 + 1;
      do {
        *(undefined1 *)puVar6 = param_7;
        puVar6 = (undefined4 *)((int)puVar6 + param_2);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  else if (iVar2 == 0) {
    if (iVar4 < 0) {
      puVar6 = (undefined4 *)((int)puVar6 - iVar1);
    }
    if (-1 < iVar1) {
      for (uVar3 = iVar1 + 1U >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = CONCAT22(CONCAT11(param_7,param_7),CONCAT11(param_7,param_7));
        puVar6 = puVar6 + 1;
      }
      for (uVar3 = iVar1 + 1U & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar6 = param_7;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      return;
    }
  }
  else if (iVar1 == iVar2) {
    if (-1 < iVar1) {
      iVar1 = iVar1 + 1;
      do {
        *(undefined1 *)puVar6 = param_7;
        puVar6 = (undefined4 *)((int)puVar6 + iVar4 + param_2);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
    }
  }
  else if (iVar2 < iVar1) {
    iVar5 = (iVar1 >> 1) - iVar2;
    if (-1 < iVar1) {
      param_3 = iVar1 + 1;
      do {
        iVar5 = iVar5 + iVar2;
        *(undefined1 *)puVar6 = param_7;
        if (iVar1 <= iVar5) {
          puVar6 = (undefined4 *)((int)puVar6 + param_2);
          iVar5 = iVar5 - iVar1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + iVar4);
        param_3 = param_3 + -1;
        iVar4 = local_4;
      } while (param_3 != 0);
      return;
    }
  }
  else {
    iVar5 = (iVar2 >> 1) - iVar1;
    if (-1 < iVar2) {
      param_3 = iVar2 + 1;
      do {
        iVar5 = iVar5 + iVar1;
        *(undefined1 *)puVar6 = param_7;
        if (iVar2 <= iVar5) {
          puVar6 = (undefined4 *)((int)puVar6 + iVar4);
          iVar5 = iVar5 - iVar2;
        }
        puVar6 = (undefined4 *)((int)puVar6 + param_2);
        param_3 = param_3 + -1;
        iVar4 = local_4;
      } while (param_3 != 0);
    }
  }
  return;
}

